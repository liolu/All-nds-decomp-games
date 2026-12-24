/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov083_022261c4();
s32 func_020aa570();
s32 func_ov083_02225e38();
s32 func_020a74d8();
void func_020a72ac();
void func_ov083_02226618(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020aa570(func_ov083_022261c4(arg0 + 0x2C, arg1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov083_022261c4(arg0 + 0x2C, arg1);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
    if (func_020a74d8(func_ov083_02225e38(arg0 + 0x1C, arg1)) != 0) {
        if (arg2 != 0) {
            func_020a72ac(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
            return;
        }
        {
            s32 *obj = (s32 *) func_ov083_02225e38(arg0 + 0x1C, arg1);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
}
