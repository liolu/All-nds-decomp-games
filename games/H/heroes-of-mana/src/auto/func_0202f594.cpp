/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void *func_0202f470(u32 size);
extern "C" void func_0202f49c(void *p);
extern "C" void func_0202f538(char *array, char *p, u32 size, void (*dtor)(void *));

extern "C" void *func_0202f594(u32 n, u32 size, u32 pad, void (*ctor)(void *), void (*dtor)(void *)) {
    char *block;
    char *p;

    block = (char *) func_0202f470(n * size + pad);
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
                func_0202f538(block + pad, p, size, dtor);
            }
            func_0202f49c(block);
            throw;
        }
    }
    return block + pad;
}
