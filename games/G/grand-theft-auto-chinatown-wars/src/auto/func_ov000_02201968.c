/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_02201724();
s32 func_020abebc();
s32 func_020acda0();
s32 func_020b7774();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_020ac720();
s32 func_ov000_02201b50();
void func_020abc14();
void func_020a6cf8();
void func_ov000_02201dec();
void func_ov000_02201904();
void func_02016c68();
s32 func_020a6c54();
void func_020a297c();
void func_020abc28();
void func_020b44f8();
s32 func_ov000_02201b74();
void func_ov000_02201bd4();
void func_ov000_02201c68();
s32 func_ov000_02201ce8();
void func_020abcc4();
s32 func_020a2b10();
void func_02016c74();
void func_ov000_02201d34();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov000_02201968(s32 arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r5 = arg0 + 0x34;
    var_r6 = 0;
    sp4    = arg0;
    sp1C   = arg0;
    var_r7 = 0;
    var_r4 = arg0 + 0x2C;
    sp18   = var_r5;
    sp14   = var_r5;
    sp1C   = arg0 + 0x1C;
loop_1:
    if (var_r6 == 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (func_ov000_02201724(var_r4) == 0) {
        if (func_020abebc(var_r4) != 0) {
            if ((func_020acda0(var_r4, 3, 0) != 0) && (func_020b7774(0, 3) != 0)) {

            } else {
                func_02002008((s32) sp50, 0);
                func_02002008((s32) sp54, func_020b7774(-5, 5));
                func_02002008((s32) sp58, func_020b7774(-5, 5));
                func_02001c34((s32) sp68, (s32) sp58, (s32) sp54, (s32) sp50);
                func_020a6e68((s32) sp74, var_r4, (s32) sp68);
                func_020ac720(var_r4, (s32) sp74, 0x20100000);
            }
        } else {
            if (func_ov000_02201b50(var_r4) == 0) {
                func_020abc14((s32) sp48, sp14 + (var_r6 << 5));
                func_020a6cf8((s32) sp5C, var_r4);
                func_ov000_02201dec((s32) sp40, sp4, (s32) sp5C, (s32) sp48);
                func_ov000_02201904(var_r4, (s32) sp40);
                func_02016c68((s32) sp40);
                func_02016c68((s32) sp48);
                if ((var_r7 == 1) && (func_020a6c54(var_r5, sp18) != 0)) {
                    func_020a297c((s32) sp38);
                    func_020abc28(var_r5, (s32) sp38);
                    func_02016c68((s32) sp38);
                }
                if (func_ov000_02201b50(var_r4) != 0) {
                    func_020abc14((s32) sp30, var_r4);
                    func_020b44f8((s32) &data_021ebfe8, (s32) sp30, 2, 0x46, /* extra? */ 0x320);
                    func_02016c68((s32) sp30);
                }
            }
            if (func_ov000_02201b50(var_r4) != 0) {
                if (func_ov000_02201b74(var_r4) == 0) {
                    func_ov000_02201bd4(var_r4);
                } else {
                    func_ov000_02201c68(var_r4);
                    func_020abc14((s32) sp28, var_r4);
                    func_020b44f8((s32) &data_021ebfe8, (s32) sp28, 2, 0x46, /* extra? */ 0x320);
                    func_02016c68((s32) sp28);
                }
            } else {
                sp10 = 0;
                spC  = 0;
                if (func_ov000_02201ce8(var_r4) == 0) {
                    func_020abcc4((s32) sp20, (s32) &data_021ec67c);
                    sp10 = 1;
                    if (func_020a2b10((s32) sp20) == 0) {
                        sp8 = 1;
                    } else {
                        sp8 = 0;
                    }
                    if (sp8 == func_020a2b10(sp1C)) {
                        spC = 1;
                    }
                }
                if (sp10 != 0) {
                    func_02016c74((s32) sp20);
                }
                if (spC != 0) {
                    func_ov000_02201d34(var_r4);
                }
            }
        }
    }
    var_r7 += 1;
    var_r4 += 0x20;
    var_r5 += 0x20;
    if (var_r7 < 2) {
        goto loop_1;
    }
}
