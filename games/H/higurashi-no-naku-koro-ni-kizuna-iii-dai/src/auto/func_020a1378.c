#include "m2c.h"

void func_020a1378(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    u8 temp_lr_2;
    s32 temp_r4;
    s32 temp_r5;

    temp_r4   = (u8) (*arg3 - (*arg1));
    temp_lr_2 = (*arg0) + 0x10;
    temp_r5   = (u8) (*arg2 - (*arg0));
    *arg0     = (u8) ((u32) (u8) ((0xD0 - (*arg1)) - temp_r4) >> 3);
    *arg1     = (u8) ((u32) temp_lr_2 >> 3);
    *arg2     = (u8) ((u32) temp_r4 >> 3);
    *arg3     = (u8) ((u32) temp_r5 >> 3);
}
