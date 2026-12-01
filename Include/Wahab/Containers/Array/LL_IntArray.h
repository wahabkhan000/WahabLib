#ifndef LL_IntARRAY_H
#define LL_IntARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For LL_Int
    class LL_IntArray
    {
        Int Size{};
        Int full_size{};
        LL_Int arr[10000];

    public:
        LL_IntArray();
        LL_IntArray(Int, LL_Int);
        LL_IntArray(Int);
        LL_IntArray(const LL_IntArray &);
        LL_IntArray &operator=(const LL_IntArray &);
        const LL_Int operator[](Int) const;
        LL_Int &operator[](Int);
        void fill(LL_Int);
        void swap(LL_IntArray &);
        LL_Int front() const;
        LL_Int back() const;
        Int size() const;
        Int max_size() const;
        LL_Int is_empty() const;
        LL_Int is_full() const;
        Int find(LL_Int) const;
        LL_Int contains(LL_Int) const;
        void clear();
        void erase(Int);
        LL_Int *begin();
        LL_Int *end();
        const LL_Int *begin() const;
        const LL_Int *end() const;
    };
}
#endif