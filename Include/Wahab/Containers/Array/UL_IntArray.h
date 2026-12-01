#ifndef UL_IntARRAY_H
#define UL_IntARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For UL_Int
    class UL_IntArray
    {
        Int Size{};
        Int full_size{};
        UL_Int arr[10000];

    public:
        UL_IntArray();
        UL_IntArray(Int, UL_Int);
        UL_IntArray(Int);
        UL_IntArray(const UL_IntArray &);
        UL_IntArray &operator=(const UL_IntArray &);
        const UL_Int operator[](Int) const;
        UL_Int &operator[](Int);
        void fill(UL_Int);
        void swap(UL_IntArray &);
        UL_Int front() const;
        UL_Int back() const;
        Int size() const;
        Int max_size() const;
        UL_Int is_empty() const;
        UL_Int is_full() const;
        Int find(UL_Int) const;
        UL_Int contains(UL_Int) const;
        void clear();
        void erase(Int);
        UL_Int *begin();
        UL_Int *end();
        const UL_Int *begin() const;
        const UL_Int *end() const;
    };
}
#endif