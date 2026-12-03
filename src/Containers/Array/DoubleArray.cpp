#include "../../../Include/Wahab/Containers/Array/DoubleArray.h"
namespace CustomLib
{
    DoubleArray::DoubleArray()
    {
        Size = 0;
        full_size = 0;
    };
    DoubleArray::DoubleArray(Int size, Double value)
    {
        if (0 <= size && size <= 10000)
        {
            full_size = size;
            Size = size;
            for (Int i{}; i < full_size; i++)
            {
                arr[i] = value;
            }
        }
    }
    DoubleArray::DoubleArray(Int full_size)
    {
        if (0 <= full_size && full_size <= 10000)
        {
            this->full_size = full_size;
        }
        // exception
    }
    DoubleArray::DoubleArray(const DoubleArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
    }
    DoubleArray &DoubleArray::operator=(const DoubleArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
        return *this;
    }
    const Double DoubleArray::operator[](Int index) const
    {
        return arr[index];
    }
    Double &DoubleArray::operator[](Int index)
    {
        return arr[index];
    }
    void DoubleArray::fill(Double value)
    {
        Size = full_size;
        for (Int i{}; i < full_size; i++)
        {
            arr[i] = value;
        }
    }
    void DoubleArray::swap(DoubleArray &rhs)
    {
        DoubleArray *temp = this;
        *this = rhs;
        rhs = *temp;
    }
    Double DoubleArray::front() const
    {
        return arr[0];
    }
    Double DoubleArray::back() const
    {
        if (Size == 0)
        {
            return arr[Size];
        }
        return arr[Size - 1];
    }
    Int DoubleArray::size() const
    {
        return Size;
    }
    Int DoubleArray::max_size() const
    {
        return full_size;
    }
    Bool DoubleArray::is_empty() const
    {
        return Size == 0;
    }
    Bool DoubleArray::is_full() const
    {
        return Size == full_size;
    }
    Int DoubleArray::find(Double value) const
    {
        for (Int i{}; i < Size; i++)
        {
            if (arr[i] == value)
                return i;
        }
        return -1;
    }
    Bool DoubleArray::contains(Double value) const
    {
        return find(value) != -1;
    }
    void DoubleArray::clear()
    {
        Size = 0;
    }
    void DoubleArray::erase(Int index)
    {
        if (0 <= index && index < Size)
        {
            for (Int i{index}; i < Size - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            --Size;
        }
        // Out of boundry access
    }
    Double *DoubleArray::begin()
    {
        return arr;
    }
    Double *DoubleArray::end()
    {
        return arr + Size;
    }
    const Double *DoubleArray::begin() const
    {
        return arr;
    }
    const Double *DoubleArray::end() const
    {
        return arr + Size;
    }
}
