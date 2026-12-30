#include "m2c.h"

s32 __sys_alloc();

s32 malloc(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return __sys_alloc();
}
