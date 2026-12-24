/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a6f30();
s32 func_ov083_022282d0();
s32 func_020aa570();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020aa800();
void func_ov083_02228514();
extern M2C_UNK data_021ec7a8;

void func_ov083_02228608(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (func_ov083_022282d0(arg0) != 0) {
            if (func_020aa570(arg0 + 0x34) != 0) {
                func_020aa758(spC, arg0 + 0x34);
                func_02002008(sp8, 1);
                func_020a7f1c(&data_021ec7a8, spC, 5, 0, sp8, 0);
                func_020aa800(spC);
            }
        } else {
            func_ov083_02228514(arg0, 1);
        }
    }
}
