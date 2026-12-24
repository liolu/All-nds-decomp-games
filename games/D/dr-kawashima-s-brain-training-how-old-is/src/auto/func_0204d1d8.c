#include "m2c.h"

extern u8 data_020dd96c;

void func_0204d1d8(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_lr;
    s32 temp_r4;

    if (data_020dd96c == 0) {
        return;
    }
    temp_r4 = *arg0;
    temp_lr = *arg1;
    *arg0   = 0x100 - *arg2;
    *arg1   = 0xC0 - *arg3;
    *arg2   = 0x100 - temp_r4;
    *arg3   = 0xC0 - temp_lr;
}
