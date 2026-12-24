/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov097_022280b8();
void func_020a7004();
void func_020a723c();
void func_020a71f4();
s32 func_020aa570();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020aa800();
extern M2C_UNK data_021ec7a8;

void func_ov097_02227fc8(s32 arg0, s32 arg1) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];

    if (func_ov097_022280b8(arg0) != 0) {
        if (arg1 != 0) {
            func_020a7004(arg0 + 0x38, 1, 1, 1, 0, 0, 1, 0, 0, 0);
            func_020a723c(arg0 + 0x38, 2);
            func_020a71f4(arg0 + 0x38, 0);
            if (func_020aa570(arg0 + 0x24) != 0) {
                func_020aa758(sp28, arg0 + 0x24);
                func_02002008(sp18, 1);
                func_020a7f1c(&data_021ec7a8, sp28, 5, 2, sp18, 0);
                func_020aa800(sp28);
            }
        } else {
            func_020a7004(arg0 + 0x38, 0, 0, 0, 0, 0, 1, 0, 0, 0);
            func_020a723c(arg0 + 0x38, 1);
            func_020a71f4(arg0 + 0x38, 1);
            if (func_020aa570(arg0 + 0x24) != 0) {
                func_020aa758(sp1C, arg0 + 0x24);
                func_02002008(sp18, 1);
                func_020a7f1c(&data_021ec7a8, sp1C, 5, 0, sp18, 0);
                func_020aa800(sp1C);
            }
        }
    }
}
