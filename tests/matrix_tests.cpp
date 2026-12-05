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

    {
        const Matrix a{
            {1, 2, 3},
            {2, 3, 4}
        };

        const Matrix b{
            {1, 2, 3, 4},
            {2, 3, 4, 5},
            {3, 4, 5, 6}
        };

        Matrix c = a * b;
        assert(c.getrows() == 2);
        assert(c.getcols() == 4);

        assert(c(0, 0) == 14);
        assert(c(0, 1) == 20);
        assert(c(0, 2) == 26);
        assert(c(0, 3) == 32);
        assert(c(1, 0) == 20);
        assert(c(1, 1) == 29);
        assert(c(1, 2) == 38);
        assert(c(1, 3) == 47);
    }
    
    {
        Matrix a{
            {1, 2, 3},
            {2, 3, 4}
        };

        const Matrix b{
            {1, 2, 3, 4},
            {2, 3, 4, 5},
            {3, 4, 5, 6}
        };

        a *= b;
        assert(a.getrows() == 2);
        assert(a.getcols() == 4);

        assert(a(0, 0) == 14);
        assert(a(0, 1) == 20);
        assert(a(0, 2) == 26);
        assert(a(0, 3) == 32);
        assert(a(1, 0) == 20);
        assert(a(1, 1) == 29);
        assert(a(1, 2) == 38);
        assert(a(1, 3) == 47);
    }

}