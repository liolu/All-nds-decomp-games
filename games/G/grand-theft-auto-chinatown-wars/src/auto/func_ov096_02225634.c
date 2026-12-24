/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov096_0222530c();
s32 func_020a74d8();
s32 func_020b7774();
void func_020a787c();
void func_ov096_02225634(s32 arg0, s32 arg1) {
    s32 temp_r6;

    if (func_020a74d8(func_ov096_0222530c(arg0 + 0x760, arg1)) != 0) {
        temp_r6 = func_ov096_0222530c(arg0 + 0x760, arg1);
        func_020a787c(temp_r6, func_020b7774(0x96, 0xD2));
        {
            s32 *obj = (s32 *) func_ov096_0222530c(arg0 + 0x760, arg1);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
}
