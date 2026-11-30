#include "../../../Include/Wahab/Containers/Array/BoolArray.h"
namespace CustomLib
{
    BoolArray::BoolArray()
    {
        Size = 0;
        full_size = 0;
    }
    BoolArray::BoolArray(Int size, Bool value)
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
    BoolArray::BoolArray(Int full_size)
    {
        if (0 <= full_size && full_size <= 10000)
        {
            this->full_size = full_size;
        }
        // exception
    }
    BoolArray::BoolArray(const BoolArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
    }
    BoolArray &BoolArray::operator=(const BoolArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
    }
    const Bool BoolArray::operator[](Int index) const
    {
        return arr[index];
    }
    Bool &BoolArray::operator[](Int index)
    {
        return arr[index];
    }
    void BoolArray::fill(Bool value)
    {
        Size = full_size;
        for (Int i{}; i < full_size; i++)
        {
            arr[i] = value;
        }
    }
    void BoolArray::swap(BoolArray &rhs)
    {
        BoolArray *temp = this;
        *this = rhs;
        rhs = *temp;
    }
    Bool BoolArray::front() const
    {
        return arr[0];
    }
    Bool BoolArray::back() const
    {
        if (Size == 0)
        {
            return arr[Size];
        }
        return arr[Size - 1];
    }
    Int BoolArray::size() const
    {
        return Size;
    }
    Int BoolArray::max_size() const
    {
        return full_size;
    }
    Bool BoolArray::is_empty() const
    {
        return Size == 0;
    }
    Bool BoolArray::is_full() const
    {
        return Size == full_size;
    }
    Int BoolArray::find(Bool value) const
    {
        for (Int i{}; i < Size; i++)
        {
            if (arr[i] == value)
                return i;
        }
        return -1;
    }
    Bool BoolArray::contains(Bool value) const
    {
        return find(value) != -1;
    }
    void BoolArray::clear()
    {
        Size = 0;
    }
    void BoolArray::erase(Int index)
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
    Bool *BoolArray::begin()
    {
        return arr;
    }
    Bool *BoolArray::end()
    {
        return arr + Size;
    }
    const Bool *BoolArray::begin() const
    {
        return arr;
    }
    const Bool *BoolArray::end() const
    {
        return arr + Size;
    }
}
