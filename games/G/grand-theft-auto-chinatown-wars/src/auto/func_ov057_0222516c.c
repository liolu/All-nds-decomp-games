/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov057_02225194();
s32 func_020aa570();
void func_ov057_0222516c(s32 arg0, s32 arg1) {
    if (func_020aa570(func_ov057_02225194(arg0 + 0x2C, arg1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov057_02225194(arg0 + 0x2C, arg1);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
}
