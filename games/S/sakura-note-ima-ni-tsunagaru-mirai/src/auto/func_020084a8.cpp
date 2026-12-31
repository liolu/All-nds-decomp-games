/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

typedef void (*Func)(void *);
extern "C" void func_0200844c(char *array, char *p, u32 size, Func dtor);

extern "C" char *__cxa_vec_newinit(char *block, u32 count, u32 size, u32 cookie, Func ctor, Func dtor) {
    if (cookie) {
        *(u32 *) (block + cookie - 4) = count;
        if (cookie >= 8) {
            *(u32 *) (block + cookie - 8) = size;
        }
    }
    if (ctor) {
        char *p = block + cookie;
        if (dtor) {
            try {
                for (; count; p += size, count--) {
                    ctor(p);
                }
            } catch (...) {
                func_0200844c(block + cookie, p, size, dtor);
                throw;
            }
        } else {
            for (; count; p += size, count--) {
                ctor(p);
            }
        }
    }
    return block + cookie;
}
