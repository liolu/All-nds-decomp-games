/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02007f1c();                            /* extern */
s32 func_020094e8();                             /* extern */
M2C_UNK func_020fff9c();                            /* extern */
M2C_UNK func_02101b7c();                   /* extern */
extern M2C_UNK data_02137094;

void func_020dc470(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x1FFFFFFFU) {
        func_02007f1c();
    }
    temp_r0 = func_020094e8(arg1 * 8);
    if (temp_r0 == 0) {
        func_02101b7c(&data_02137094);
        func_020fff9c();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
