/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02007f90();                             /* extern */
M2C_UNK func_020458a8();                            /* extern */
M2C_UNK func_0209c314();                            /* extern */
M2C_UNK func_0209dfa8();                   /* extern */
extern M2C_UNK data_020da134;
extern u32 data_020dcde0;
extern s32 data_020f1328;

void func_020460e8(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (!(data_020f1328 & 1)) {
        data_020dcde0 = 0x3FFFFFFE;
        data_020f1328 |= 1;
    }
    if (arg1 > (u32) data_020dcde0) {
        func_020458a8();
    }
    temp_r0 = func_02007f90((arg1 + 1) * 4);
    if (temp_r0 == 0) {
        func_0209dfa8(&data_020da134);
        func_0209c314();
    }
    M2C_FIELD(arg0, s32 *, 0)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg1 + 1);
}
