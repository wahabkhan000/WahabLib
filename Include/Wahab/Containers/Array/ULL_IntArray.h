#ifndef ULL_IntARRAY_H
#define ULL_IntARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For ULL_Int
    class ULL_IntArray
    {
        Int Size{};
        Int full_size{};
        ULL_Int arr[10000];

    public:
        ULL_IntArray();
        ULL_IntArray(Int, ULL_Int);
        ULL_IntArray(Int);
        ULL_IntArray(const ULL_IntArray &);
        ULL_IntArray &operator=(const ULL_IntArray &);
        const ULL_Int operator[](Int) const;
        ULL_Int &operator[](Int);
        void fill(ULL_Int);
        void swap(ULL_IntArray &);
        ULL_Int front() const;
        ULL_Int back() const;
        Int size() const;
        Int max_size() const;
        ULL_Int is_empty() const;
        ULL_Int is_full() const;
        Int find(ULL_Int) const;
        ULL_Int contains(ULL_Int) const;
        void clear();
        void erase(Int);
        ULL_Int *begin();
        ULL_Int *end();
        const ULL_Int *begin() const;
        const ULL_Int *end() const;
    };
}
#endif