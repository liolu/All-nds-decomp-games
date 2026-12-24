/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov093_02221528();
s32 func_020aa570();
s32 func_ov093_022212bc();
s32 func_020a74d8();
void func_ov093_02221530(s32 arg0) {
    if (func_020aa570(func_ov093_02221528(arg0 + 0x40, 1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov093_02221528(arg0 + 0x40, 1);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
    if (func_020a74d8(func_ov093_022212bc(arg0 + 0x30, 1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov093_022212bc(arg0 + 0x30, 1);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
}
