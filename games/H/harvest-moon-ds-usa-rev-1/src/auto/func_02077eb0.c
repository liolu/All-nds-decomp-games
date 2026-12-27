#include "m2c.h"

extern void *data_021cba20;

s32 func_02077eb0(s32 arg0, u32 arg1) {
    if (arg1 <= (u32) M2C_FIELD(data_021cba20, u32 *, 0x14)) {
        return 1;
    }
    return 0;
}
