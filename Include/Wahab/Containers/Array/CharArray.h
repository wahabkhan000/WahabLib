#ifndef CharARRAY_H
#define CharARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For Char
    class CharArray
    {
        Int Size{};
        Int full_size{};
        Char arr[10000];

    public:
        CharArray();
        CharArray(Int, Char);
        CharArray(Int);
        CharArray(const CharArray &);
        CharArray &operator=(const CharArray &);
        const Char operator[](Int) const;
        Char &operator[](Int);
        void fill(Char);
        void swap(CharArray &);
        Char front() const;
        Char back() const;
        Int size() const;
        Int max_size() const;
        Bool is_empty() const;
        Bool is_full() const;
        Int find(Char) const;
        Bool contains(Char) const;
        void clear();
        void erase(Int);
        Char *begin();
        Char *end();
        const Char *begin() const;
        const Char *end() const;
    };
}
#endif