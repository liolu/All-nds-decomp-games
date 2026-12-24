/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a6f30();
s32 func_ov083_02227ab0();
void func_020abcc4();
void func_02016c74();
void func_020b7d30();
void func_02002008();
void func_020b8494();
void func_ov083_02227b30();
s32 func_020aa570();
void func_020aa758();
void func_020a7f1c();
void func_020aa800();
extern M2C_UNK data_021ec7a8;

void func_ov083_02227c94(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        if (func_ov083_02227ab0(arg0) != 0) {
            func_020abcc4(sp20, arg0 + 0x24);
            temp_r4 = func_020a74d8(sp20);
            func_02016c74(sp20);
            if (temp_r4 != 0) {
                func_020abcc4(sp18, arg0 + 0x24);
                func_020b7d30(sp18, 0x78);
                func_02016c74(sp18);
                func_020abcc4(sp10, arg0 + 0x24);
                func_02002008(spC, 1);
                func_020b8494(sp10, 1, 0x21, spC);
                func_02016c74(sp10);
                func_ov083_02227b30(arg0, 0);
                return;
            }
            if (func_020aa570(arg0 + 0x2C) != 0) {
                func_020aa758(sp28, arg0 + 0x2C);
                func_02002008(sp8, 1);
                func_020a7f1c(&data_021ec7a8, sp28, 5, 0, sp8, 0);
                func_020aa800(sp28);
            }
        } else {
            func_ov083_02227b30(arg0, 1);
        }
    }
}
