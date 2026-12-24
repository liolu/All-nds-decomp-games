/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

s32 func_020dae78(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r0;
    u8 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg2, u8 *, 0xECB) != 0) {
        return 0;
    }
    if (arg1 != 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg2, u8 *, 0x40);
    temp_r0 = (8U >> temp_r1) - 1;
    if (temp_r0 == (temp_r0 & ((u32) (M2C_FIELD(arg2, u8 *, 0x43) + data_027e02d0) >> temp_r1))) {
        return 1;
    }
    return 0;
}
