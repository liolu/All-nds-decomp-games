/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov057_02226904();
s32 func_020a74d8();
s32 func_020b7774();
void func_020a787c();
void func_ov057_0222690c();
void func_ov057_022268a8(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    sp0                         = arg0;
    var_r5                      = 0;
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
    if (arg1 != 0) {
        temp_r4 = sp0 + 0x24;
        do {
            if (func_020a74d8(func_ov057_02226904(temp_r4, var_r5)) != 0) {
                temp_r6 = func_ov057_02226904(temp_r4, var_r5);
                func_020a787c(temp_r6, func_020b7774(0x96, 0xD2));
                {
                    s32 *obj = (s32 *) func_ov057_02226904(temp_r4, var_r5);
                    (**(M2C_UNK(***)()) obj)(obj);
                }
            }
            var_r5 += 1;
        } while (var_r5 < 8);
    }
    func_ov057_0222690c(sp0);
}
