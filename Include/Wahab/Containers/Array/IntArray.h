#ifndef IntARRAY_H
#define IntARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For Int
    class IntArray
    {
        Int Size{};
        Int full_size{};
        Int arr[10000];

    public:
        IntArray();
        IntArray(Int, Int);
        IntArray(Int);
        IntArray(const IntArray &);
        IntArray &operator=(const IntArray &);
        const Int operator[](Int) const;
        Int &operator[](Int);
        void fill(Int);
        void swap(IntArray &);
        Int front() const;
        Int back() const;
        Int size() const;
        Int max_size() const;
        Bool is_empty() const;
        Bool is_full() const;
        Int find(Int) const;
        Bool contains(Int) const;
        void clear();
        void erase(Int);
        Int *begin();
        Int *end();
        const Int *begin() const;
        const Int *end() const;
    };
}
#endif
