/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void *MSL_OperatorNewArray(u32 size);
extern "C" void MSL_OperatorDeleteArray(void *p);
extern "C" void MSL_DestroyArrayRange(char *array, char *p, u32 size, void (*dtor)(void *));

extern "C" void *MSL_ConstructNewArray(u32 n, u32 size, u32 pad, void (*ctor)(void *), void (*dtor)(void *)) {
    char *block;
    char *p;

    block = (char *) MSL_OperatorNewArray(n * size + pad);
    if (block == 0) {
        return 0;
    }
    if (pad != 0) {
        ((u32 *) (block + pad))[-1] = n;
        if (pad >= 8) {
            ((u32 *) (block + pad))[-2] = size;
        }
    }
    if (ctor != 0) {
        try {
            for (p = block + pad; n != 0; p += size, n--) {
                ctor(p);
            }
        } catch (...) {
            if (dtor != 0) {
                MSL_DestroyArrayRange(block + pad, p, size, dtor);
            }
            MSL_OperatorDeleteArray(block);
            throw;
        }
    }
    return block + pad;
}
