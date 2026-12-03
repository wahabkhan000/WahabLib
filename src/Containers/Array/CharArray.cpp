#include "../../../Include/Wahab/Containers/Array/CharArray.h"
namespace CustomLib
{
    CharArray::CharArray()
    {
        Size = 0;
        full_size = 0;
    };
    CharArray::CharArray(Int size, Char value)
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
    CharArray::CharArray(Int full_size)
    {
        if (0 <= full_size && full_size <= 10000)
        {
            this->full_size = full_size;
        }
        // exception
    }
    CharArray::CharArray(const CharArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
    }
    CharArray &CharArray::operator=(const CharArray &rhs)
    {
        full_size = rhs.full_size;
        Size = rhs.Size;
        for (Int i{}; i < Size; i++)
        {
            arr[i] = rhs[i];
        }
        return *this;
    }
    const Char CharArray::operator[](Int index) const
    {
        return arr[index];
    }
    Char &CharArray::operator[](Int index)
    {
        return arr[index];
    }
    void CharArray::fill(Char value)
    {
        Size = full_size;
        for (Int i{}; i < full_size; i++)
        {
            arr[i] = value;
        }
    }
    void CharArray::swap(CharArray &rhs)
    {
        CharArray *temp = this;
        *this = rhs;
        rhs = *temp;
    }
    Char CharArray::front() const
    {
        return arr[0];
    }
    Char CharArray::back() const
    {
        if (Size == 0)
        {
            return arr[Size];
        }
        return arr[Size - 1];
    }
    Int CharArray::size() const
    {
        return Size;
    }
    Int CharArray::max_size() const
    {
        return full_size;
    }
    Bool CharArray::is_empty() const
    {
        return Size == 0;
    }
    Bool CharArray::is_full() const
    {
        return Size == full_size;
    }
    Int CharArray::find(Char value) const
    {
        for (Int i{}; i < Size; i++)
        {
            if (arr[i] == value)
                return i;
        }
        return -1;
    }
    Bool CharArray::contains(Char value) const
    {
        return find(value) != -1;
    }
    void CharArray::clear()
    {
        Size = 0;
    }
    void CharArray::erase(Int index)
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
    Char *CharArray::begin()
    {
        return arr;
    }
    Char *CharArray::end()
    {
        return arr + Size;
    }
    const Char *CharArray::begin() const
    {
        return arr;
    }
    const Char *CharArray::end() const
    {
        return arr + Size;
    }
}
