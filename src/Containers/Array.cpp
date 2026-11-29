#include "../../Include/Wahab/Containers/Array.h"
namespace CustomLib
{
    IntArray::IntArray()
    {
        Size = 0;
        full_size = 0;
    };
    IntArray::IntArray(Int size, Int value)
    {
        full_size = size;
        Size = size;
        for (Int i{}; i < full_size; i++)
        {
            arr[i] = value;
        }
    }
    IntArray::IntArray(const IntArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
    }
    IntArray &IntArray::operator=(const IntArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
    }
    const Int IntArray::operator[](Int index) const
    {
        return arr[index];
    }
    Int &IntArray::operator[](Int index)
    {
        return arr[index];
    }
    void IntArray::fill(Int value)
    {
        Size = full_size;
        for (Int i{}; i < full_size; i++)
        {
            arr[i] = value;
        }
    }
    void IntArray::swap(IntArray &rhs)
    {
        IntArray *temp = this;
        *this = rhs;
        rhs = *temp;
    }
    Int IntArray::front() const
    {
        return arr[0];
    }
    Int IntArray::back() const
    {
        if (Size == 0)
        {
            return arr[Size];
        }
        return arr[Size - 1];
    }
    Int IntArray::size() const
    {
        return Size;
    }
    Int IntArray::max_size() const
    {
        return full_size;
    }
    Bool IntArray::is_empty() const
    {
        return Size == 0;
    }
    Bool IntArray::is_full() const
    {
        return Size == full_size;
    }
    Int IntArray::find(Int value) const
    {
        for (Int i{}; i < Size; i++)
        {
            if (arr[i] == value)
                return i;
        }
        return -1;
    }
    Bool IntArray::contains(Int value) const
    {
        return find(value) != -1;
    }
    void IntArray::clear()
    {
        Size = 0;
    }
    void IntArray::erase(Int index)
    {
        if (0 <= index <= Size)
        {
            for (Int i{index}; i < Size - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            --Size;
        }
        // Out of boundry access
    }
    Int *IntArray::begin()
    {
        return arr;
    }
    Int *IntArray::end()
    {
        if (Size == 0)
            return arr;
        return &arr[Size - 1];
    }
    const Int *IntArray::begin() const
    {
        return arr;
    }
    const Int *IntArray::end() const
    {
        if (Size == 0)
            return arr;
        return &arr[Size - 1];
    }
}
