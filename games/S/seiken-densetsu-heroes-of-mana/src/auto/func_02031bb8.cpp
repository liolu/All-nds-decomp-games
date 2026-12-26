/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void *func_02031a94(u32 size);
extern "C" void func_02031ac0(void *p);
extern "C" void func_02031b5c(char *array, char *p, u32 size, void (*dtor)(void *));

extern "C" void *func_02031bb8(u32 n, u32 size, u32 pad, void (*ctor)(void *), void (*dtor)(void *)) {
    char *block;
    char *p;

    block = (char *) func_02031a94(n * size + pad);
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
                func_02031b5c(block + pad, p, size, dtor);
            }
            func_02031ac0(block);
            throw;
        }
    }
    return block + pad;
}
