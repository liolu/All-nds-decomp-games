/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov063_02227300();
s32 func_ov063_02226f9c();
s32 func_020a74d8();
void func_020a2a28();
void func_020b785c();
void func_02016c74();
s32 func_ov063_022272f8();
s32 func_020aa570();
void func_020aa740();
void func_020aa8d0();
void func_020aa800();
void func_ov063_02227b5c(s32 arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    if ((arg1 >= 0) && (arg1 < func_ov063_02227300(arg0 + 0x160))) {
        if (func_020a74d8(func_ov063_02226f9c(arg0 + 0x160, arg1)) != 0) {
            {
                s32 *obj = (s32 *) func_ov063_02226f9c(arg0 + 0x160, arg1);
                (**(M2C_UNK(***)()) obj)(obj);
            }
            func_020a2a28(sp0);
            func_020b785c(func_ov063_02226f9c(arg0 + 0x160, arg1), sp0);
            func_02016c74(sp0);
        }
        if (func_020aa570(func_ov063_022272f8(arg0 + 0x170, arg1)) != 0) {
            {
                s32 *obj = (s32 *) func_ov063_022272f8(arg0 + 0x170, arg1);
                (**(M2C_UNK(***)()) obj)(obj);
            }
            func_020aa740(sp8);
            func_020aa8d0(func_ov063_022272f8(arg0 + 0x170, arg1), sp8);
            func_020aa800(sp8);
        }
    }
}
