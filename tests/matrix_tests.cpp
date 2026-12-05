#include "Matrix.hpp"
#include <cassert>

int main() {

    {
        Matrix a{
            {1, 2, 3},
            {2, 3, 4},
            {5, 4, 3}
        };

        const Matrix b{
            {1, 2, 3},
            {2, 3, 4},
            {3, 4, 5}
        };

        a += b;

        assert(a(0,0) == 2);
        assert(a(2,0) == 8);
        assert(a(2,2) == 8);
    }

    {
        const Matrix a{
            {1, 2, 3},
            {2, 3, 4},
            {5, 4, 3}
        };

        const Matrix b{
            {1, 2, 3},
            {2, 3, 4},
            {3, 4, 5}
        };

        Matrix c = a + b;

        assert(c(0,0) == 2);
        assert(c(2,0) == 8);
        assert(c(2,2) == 8);
        assert(a(0,0) == 1);
        assert(a(2,2) == 3);
    }
}