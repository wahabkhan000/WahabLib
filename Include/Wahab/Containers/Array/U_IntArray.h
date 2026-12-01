#ifndef U_IntARRAY_H
#define U_IntARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For U_Int
    class U_IntArray
    {
        Int Size{};
        Int full_size{};
        U_Int arr[10000];

    public:
        U_IntArray();
        U_IntArray(Int, U_Int);
        U_IntArray(Int);
        U_IntArray(const U_IntArray &);
        U_IntArray &operator=(const U_IntArray &);
        const U_Int operator[](Int) const;
        U_Int &operator[](Int);
        void fill(U_Int);
        void swap(U_IntArray &);
        U_Int front() const;
        U_Int back() const;
        Int size() const;
        Int max_size() const;
        U_Int is_empty() const;
        U_Int is_full() const;
        Int find(U_Int) const;
        U_Int contains(U_Int) const;
        void clear();
        void erase(Int);
        U_Int *begin();
        U_Int *end();
        const U_Int *begin() const;
        const U_Int *end() const;
    };
}
#endif