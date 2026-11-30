#ifndef FloatARRAY_H
#define FloatARRAY_H
#include "../../Core/Types.h"
namespace CustomLib
{
    // For Float
    class FloatArray
    {
        Int Size{};
        Int full_size{};
        Float arr[10000];

    public:
        FloatArray();
        FloatArray(Int, Float);
        FloatArray(Int);
        FloatArray(const FloatArray &);
        FloatArray &operator=(const FloatArray &);
        const Float operator[](Int) const;
        Float &operator[](Int);
        void fill(Float);
        void swap(FloatArray &);
        Float front() const;
        Float back() const;
        Int size() const;
        Int max_size() const;
        Bool is_empty() const;
        Bool is_full() const;
        Int find(Float) const;
        Bool contains(Float) const;
        void clear();
        void erase(Int);
        Float *begin();
        Float *end();
        const Float *begin() const;
        const Float *end() const;
    };
}
#endif
