#include "m2c.h"

extern void *data_021c0e20;

s32 func_0206d894(s32 arg0, u32 arg1) {
    if (arg1 <= (u32) M2C_FIELD(data_021c0e20, u32 *, 0x10)) {
        return 1;
    }
    return 0;
}
