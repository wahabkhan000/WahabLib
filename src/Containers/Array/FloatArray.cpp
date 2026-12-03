#include "../../../Include/Wahab/Containers/Array/FloatArray.h"
namespace CustomLib
{
    FloatArray::FloatArray()
    {
        Size = 0;
        full_size = 0;
    }
    FloatArray::FloatArray(Int full_size)
    {
        if (0 <= full_size && full_size <= 10000)
        {
            this->full_size = full_size;
        }
        // exception
    }
    FloatArray::FloatArray(Int size, Float value)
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
    FloatArray::FloatArray(const FloatArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
    }
    FloatArray &FloatArray::operator=(const FloatArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
        return *this;
    }
    const Float FloatArray::operator[](Int index) const
    {
        return arr[index];
    }
    Float &FloatArray::operator[](Int index)
    {
        return arr[index];
    }
    void FloatArray::fill(Float value)
    {
        Size = full_size;
        for (Int i{}; i < full_size; i++)
        {
            arr[i] = value;
        }
    }
    void FloatArray::swap(FloatArray &rhs)
    {
        FloatArray *temp = this;
        *this = rhs;
        rhs = *temp;
    }
    Float FloatArray::front() const
    {
        return arr[0];
    }
    Float FloatArray::back() const
    {
        if (Size == 0)
        {
            return arr[Size];
        }
        return arr[Size - 1];
    }
    Int FloatArray::size() const
    {
        return Size;
    }
    Int FloatArray::max_size() const
    {
        return full_size;
    }
    Bool FloatArray::is_empty() const
    {
        return Size == 0;
    }
    Bool FloatArray::is_full() const
    {
        return Size == full_size;
    }
    Int FloatArray::find(Float value) const
    {
        for (Int i{}; i < Size; i++)
        {
            if (arr[i] == value)
                return i;
        }
        return -1;
    }
    Bool FloatArray::contains(Float value) const
    {
        return find(value) != -1;
    }
    void FloatArray::clear()
    {
        Size = 0;
    }
    void FloatArray::erase(Int index)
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
    Float *FloatArray::begin()
    {
        return arr;
    }
    Float *FloatArray::end()
    {
        return arr + Size;
    }
    const Float *FloatArray::begin() const
    {
        return arr;
    }
    const Float *FloatArray::end() const
    {
        return arr + Size;
    }
}
