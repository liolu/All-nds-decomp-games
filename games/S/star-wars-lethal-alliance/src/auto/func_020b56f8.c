#include "m2c.h"

s32 func_020b56f8(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xEC) > (u32) M2C_FIELD(arg0, u32 *, 0xE8)) {
        return 1;
    }
    return 0;
}
