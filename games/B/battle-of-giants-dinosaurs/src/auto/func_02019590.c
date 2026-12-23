/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001078();                         /* extern */
M2C_UNK func_02012b94();                    /* extern */
s32 func_020469a8();                                /* extern */

void func_02019590(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, u8 *, 0x3CC) = (u8) (M2C_FIELD(arg0, u8 *, 0x3CC) + 1);
    if ((u32) M2C_FIELD(arg0, u8 *, 0x3CC) > 0x3CU) {
        temp_r1                      = func_020469a8();
        M2C_FIELD(arg0, u8 *, 0x3CC) = 0U;
        func_02012b94(M2C_FIELD(arg0, s32 *, 0x3C8), temp_r1);
    }
    func_02001078(M2C_FIELD(arg0, s32 *, 0x3C8));
}
