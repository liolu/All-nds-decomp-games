/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

typedef void (*ItemFunc)(void *item);

extern "C" {
void func_0201f790(u8 *first, u8 *last, u32 size, ItemFunc destroy);

void func_0201f960(u8 *items, u32 count, u32 size, ItemFunc construct, ItemFunc destroy) {
    if (construct != 0) {
        if (destroy != 0) {
            u8 *item = items;
            try {
                for (; count != 0; count--) {
                    construct(item);
                    item += size;
                }
            } catch (...) {
                func_0201f790(items, item, size, destroy);
                throw;
            }
        } else {
            for (; count != 0; count--) {
                construct(items);
                items += size;
            }
        }
    }
}
}
