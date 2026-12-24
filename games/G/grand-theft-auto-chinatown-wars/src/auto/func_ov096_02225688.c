/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov096_0222500c();
void func_ov096_02225634();
s32 func_ov096_02225680();
s32 func_020aa570();
s32 func_ov096_02225010();
s32 func_020a74d8();
void func_ov096_02225688(s32 arg0, s32 arg1) {
    if (*(u8 *) func_ov096_0222500c(arg0 + 0xAC, arg1) != 0) {
        func_ov096_02225634(arg0, arg1);
    }
    *(s8 *) func_ov096_0222500c(arg0 + 0xAC, arg1) = 0;
    if (func_020aa570(func_ov096_02225680(arg0 + 0xD0, arg1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov096_02225680(arg0 + 0xD0, arg1);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
    if (func_020a74d8(func_ov096_02225010(arg0 + 0x1C, arg1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov096_02225010(arg0 + 0x1C, arg1);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
}
