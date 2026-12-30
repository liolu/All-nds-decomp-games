#include "m2c.h"

s32 __sys_alloc();

s32 malloc(s32 size) {
    if (size == 0) {
        return 0;
    }
    return __sys_alloc();
}
