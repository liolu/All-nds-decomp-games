/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

typedef void (*ItemFunc)(void *item);

struct ArrayHeader {
    u32 size;
    u32 count;
};

extern "C" {
void func_0201f790(u8 *first, u8 *last, u32 size, ItemFunc destroy);

void *func_0201f8a4(u8 *memory, u32 count, u32 size, u32 offset, ItemFunc construct, ItemFunc destroy) {
    if (offset != 0) {
        ArrayHeader *end = (ArrayHeader *) (memory + offset);
        end[-1].count    = count;
        if (offset >= 8) {
            end[-1].size = size;
        }
    }
    if (construct != 0) {
        u8 *item = memory + offset;
        if (destroy != 0) {
            try {
                for (; count != 0; count--) {
                    construct(item);
                    item += size;
                }
            } catch (...) {
                func_0201f790(memory + offset, item, size, destroy);
                throw;
            }
        } else {
            for (; count != 0; count--) {
                construct(item);
                item += size;
            }
        }
    }
    return memory + offset;
}
}
