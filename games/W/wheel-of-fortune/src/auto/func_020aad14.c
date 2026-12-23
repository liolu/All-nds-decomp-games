/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa740();                                /* extern */
M2C_UNK func_020abfe4();     /* extern */
M2C_UNK func_020ac5d0();               /* extern */
extern s32 data_020e4b10;

void func_020aad14(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_020aa740();
    if ((data_020e4b10 != -1) && (arg2 > 0x30U)) {
        func_020abfe4(data_020e4b10, arg0, temp_r2 + arg1, arg2, 1);
        return;
    }
    func_020ac5d0(arg0, temp_r2 + arg1, arg2);
}
