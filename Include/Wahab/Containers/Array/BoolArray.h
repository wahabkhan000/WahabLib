#ifndef BoolARRAY_H
#define BoolARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For Bool
    class BoolArray
    {
        Int Size{};
        Int full_size{};
        Bool arr[10000];

    public:
        BoolArray();
        BoolArray(Int, Bool);
        BoolArray(Int);
        BoolArray(const BoolArray &);
        BoolArray &operator=(const BoolArray &);
        const Bool operator[](Int) const;
        Bool &operator[](Int);
        void fill(Bool);
        void swap(BoolArray &);
        Bool front() const;
        Bool back() const;
        Int size() const;
        Int max_size() const;
        Bool is_empty() const;
        Bool is_full() const;
        Int find(Bool) const;
        Bool contains(Bool) const;
        void clear();
        void erase(Int);
        Bool *begin();
        Bool *end();
        const Bool *begin() const;
        const Bool *end() const;
    };
}
#endif