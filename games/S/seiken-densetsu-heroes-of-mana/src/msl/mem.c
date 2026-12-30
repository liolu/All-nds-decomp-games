#include "m2c.h"

s32 __fill_mem();

s32 memset(s32 dst) {
    __fill_mem();
    return dst;
}
