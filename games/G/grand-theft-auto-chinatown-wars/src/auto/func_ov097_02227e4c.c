/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020a72ac();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020a7004();
void func_020a7298();
void func_020a6b2c();
void func_020a6fc0();
void func_020a6bcc();
void func_020acb28();
void func_020abffc();
void func_020ad218();
void func_020ac2f0();
void func_020a7514();
void func_020b400c();
void func_020ac968();
void func_020a2660();
void func_020abf54();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
void func_ov097_02227e4c(s32 arg0, s32 arg1) {
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    sp18 = arg0;
    sp1C = arg1;
    if (!func_020a74d8(arg1)) {
    } else {
        sp20   = 0;
        var_r4 = sp18 + 0x2C;
        var_r7 = sp18 + 0x54;
        var_r5 = sp18 + 0x1C;
        sp18 += 0x3C;
        var_r6 = var_r4;
    loop_3:
        if (func_020a74d8(var_r4)) {
            func_020a72ac(var_r4, 0);
        }

        func_020bceb8((s32) sp4C, (s32) (&data_021ebfe9), 0xE, 0);
        func_020abc28(var_r4, (s32) sp4C);
        func_02016c68((s32) sp4C);
        func_020a7004(var_r4, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a7298(var_r4, 0);
        func_020a6b2c((s32) sp44, sp1C);
        func_020a6fc0(var_r4, (s32) sp44, var_r7, 1);
        func_020a6bcc((s32) sp44);
        if (func_020a74d8(var_r5) != 0) {
            func_020a72ac(var_r5, 0);
        }
        func_020bceb8((s32) sp3C, (s32) (&data_021ebfe9), 0xE, 0);
        func_020abc28(var_r5, (s32) sp3C);
        func_02016c68((s32) sp3C);
        func_020acb28(var_r5, 1);
        func_020abffc(var_r5, 0xF, -1, 0);
        func_020ad218(var_r5, 0xFF);
        func_020ac2f0(var_r5, 0x64);
        func_020a7298(var_r5, 0);
        func_020a6b2c((s32) sp34, sp1C);
        func_020a6fc0(var_r5, (s32) sp34, sp18, 1);
        func_020a6bcc((s32) sp34);
        func_020a6b2c((s32) sp2C, var_r6);
        func_020a7514(var_r5, (s32) sp2C);
        if (!var_r5) {
        }
        func_020a6bcc((s32) sp2C);
        func_020b400c((s32) sp24, var_r6);
        func_020ac968(var_r5, (s32) sp24, 0x10100000);
        func_020a2660((s32) sp24);
        var_r4 += 8;
        sp18 += 0xC;
        var_r7 += 0xC;
        temp_r0 = sp20;
        temp_r0 = temp_r0 + 1;
        var_r5 += 8;
        var_r6 += 8;
        sp20 = temp_r0;
        if (temp_r0 < 2) {
            goto loop_3;
        }
    }
    func_020abf54((s32) (&data_021ec67c), 5);
}
