#include "m2c.h"

extern void *data_02101e84;

void func_020bcb34(s32 *arg0, s32 arg1) {
    s32 temp_r2;

    if (M2C_FIELD(data_02101e84, u16 *, 2) & 0x90) {
        temp_r2 = *arg0 + 1;
        *arg0   = temp_r2;
        if (temp_r2 == arg1) {
            *arg0 = 0;
        }
    }
    if (!(M2C_FIELD(data_02101e84, u16 *, 2) & 0x60)) {
        return;
    }
    if ((s32) *arg0 <= 0) {
        *arg0 = arg1;
    }
    *arg0 -= 1;
}
