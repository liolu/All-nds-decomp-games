/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" {
void func_0201fbf0(void);
void func_0201f790(u8 *first, u8 *last, s32 size, void (*destroy)(void *)) {
    try {
        while (last > first) {
            last -= size;
            destroy(last);
        }
    } catch (...) {
        func_0201fbf0();
    }
}
}
