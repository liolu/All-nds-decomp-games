/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020ad658();                    /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_020b8bfc();                    /* extern */

void func_ov078_0222b9c0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = arg1 * 8;
    temp_r5 = arg0 + 0x1C;
    func_020b785c(temp_r5 + temp_r4, arg2);
    func_020b8bfc(temp_r5 + temp_r4, 0xA);
    func_020b7b9c(temp_r5 + temp_r4, 1);
    func_020a71f4(temp_r5 + temp_r4, 0);
    func_020a6f74(temp_r5 + temp_r4, 1);
    func_020ad658(temp_r5 + temp_r4, 0x1F);
}
