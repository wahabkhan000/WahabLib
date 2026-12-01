#ifndef Sh_IntARRAY_H
#define Sh_IntARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For Sh_Int
    class Sh_IntArray
    {
        Int Size{};
        Int full_size{};
        Sh_Int arr[10000];

    public:
        Sh_IntArray();
        Sh_IntArray(Int, Sh_Int);
        Sh_IntArray(Int);
        Sh_IntArray(const Sh_IntArray &);
        Sh_IntArray &operator=(const Sh_IntArray &);
        const Sh_Int operator[](Int) const;
        Sh_Int &operator[](Int);
        void fill(Sh_Int);
        void swap(Sh_IntArray &);
        Sh_Int front() const;
        Sh_Int back() const;
        Int size() const;
        Int max_size() const;
        Sh_Int is_empty() const;
        Sh_Int is_full() const;
        Int find(Sh_Int) const;
        Sh_Int contains(Sh_Int) const;
        void clear();
        void erase(Int);
        Sh_Int *begin();
        Sh_Int *end();
        const Sh_Int *begin() const;
        const Sh_Int *end() const;
    };
}
#endif