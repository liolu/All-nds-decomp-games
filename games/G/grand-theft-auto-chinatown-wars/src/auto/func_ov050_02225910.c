/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov050_02225654();
s32 func_020a74d8();
void func_02002008();
void func_020b8494();
s32 func_ov050_02225988();
void func_ov050_02225910(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    if (func_020a74d8(func_ov050_02225654(arg0 + 0x1C, arg1)) != 0) {
        func_02002008(&sp0, 1);
        func_020b8494(func_ov050_02225654(arg0 + 0x1C, arg1), 1, 0x21, &sp0);
    }
    if (func_020a74d8(func_ov050_02225988(arg0 + 0x34, arg1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov050_02225988(arg0 + 0x34, arg1);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
    if (func_020a74d8(func_ov050_02225654(arg0 + 0x1C, arg1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov050_02225654(arg0 + 0x1C, arg1);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
}
