#include "m2c.h"

extern void *data_020d53fc;

void func_02006614(u32 arg0, s32 arg1) {
    if (M2C_FIELD(data_020d53fc, u8 *, 0x181) == 0) {
        return;
    }
    if (arg0 < 8U) {
        M2C_FIELD((data_020d53fc + (arg0 * 4)), s32 *, 0x1AC) = arg1;
    }
}
