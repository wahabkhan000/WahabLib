#ifndef DoubleARRAY_H
#define DoubleARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For Double
    class DoubleArray
    {
        Int Size{};
        Int full_size{};
        Double arr[10000];

    public:
        DoubleArray();
        DoubleArray(Int, Double);
        DoubleArray(Int);
        DoubleArray(const DoubleArray &);
        DoubleArray &operator=(const DoubleArray &);
        const Double operator[](Int) const;
        Double &operator[](Int);
        void fill(Double);
        void swap(DoubleArray &);
        Double front() const;
        Double back() const;
        Int size() const;
        Int max_size() const;
        Bool is_empty() const;
        Bool is_full() const;
        Int find(Double) const;
        Bool contains(Double) const;
        void clear();
        void erase(Int);
        Double *begin();
        Double *end();
        const Double *begin() const;
        const Double *end() const;
    };
}
#endif
