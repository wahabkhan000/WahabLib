#ifndef L_IntARRAY_H
#define L_IntARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For L_Int
    class L_IntArray
    {
        Int Size{};
        Int full_size{};
        L_Int arr[10000];

    public:
        L_IntArray();
        L_IntArray(Int, L_Int);
        L_IntArray(Int);
        L_IntArray(const L_IntArray &);
        L_IntArray &operator=(const L_IntArray &);
        const L_Int operator[](Int) const;
        L_Int &operator[](Int);
        void fill(L_Int);
        void swap(L_IntArray &);
        L_Int front() const;
        L_Int back() const;
        Int size() const;
        Int max_size() const;
        L_Int is_empty() const;
        L_Int is_full() const;
        Int find(L_Int) const;
        L_Int contains(L_Int) const;
        void clear();
        void erase(Int);
        L_Int *begin();
        L_Int *end();
        const L_Int *begin() const;
        const L_Int *end() const;
    };
}
#endif