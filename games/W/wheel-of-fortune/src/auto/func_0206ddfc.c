/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02007070();                            /* extern */
s32 func_02007f90();                             /* extern */
M2C_UNK func_0209c314();                            /* extern */
M2C_UNK func_0209dfa8();                   /* extern */
extern M2C_UNK data_020e0388;

void func_0206ddfc(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x15555555U) {
        func_02007070();
    }
    temp_r0 = func_02007f90(0xC * arg1);
    if (temp_r0 == 0) {
        func_0209dfa8(&data_020e0388);
        func_0209c314();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
