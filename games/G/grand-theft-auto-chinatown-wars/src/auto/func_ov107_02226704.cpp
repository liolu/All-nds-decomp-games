/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a77cc(...);
s32 func_020a6c54(...);
void func_020a6bcc(...);
void func_020abcc4(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_02016c80(...);
extern M2C_UNK data_021ec67c;

void func_ov107_02226704(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    s32 temp_r5;
    s32 var_r7;
    s32 var_r6;
    s32 var_r5;
    s32 temp_r0;

    sp0    = (s32) (arg0);
    var_r4 = (s32) (0);
    func_020a77cc(sp1C, sp0 + 0x1C);
    temp_r5 = (s32) (func_020a6c54(sp1C, &data_021ec67c));
    func_020a6bcc(sp1C);
    if (temp_r5 != 0) {
        var_r4 = (s32) (1);
    }
    func_020abcc4(sp14, &data_021ec67c);
    var_r7 = (s32) (0);
    var_r6 = (s32) (0);
    var_r5 = (s32) (0);
    if (func_020a74d8(sp14) != 0) {
        func_020abcc4(spC, &data_021ec67c);
        var_r7 = (s32) (1);
        func_020a77cc(sp4, sp0 + 0x1C);
        var_r6 = (s32) (1);
        if (func_020a6c54(sp4, spC) != 0) {
            var_r5 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_020a6bcc(sp4);
    }
    if (var_r7 != 0) {
        func_02016c74(spC);
    }
    func_02016c74(sp14);
    if (var_r5 != 0) {
        var_r4 = (s32) (1);
    }
    if (var_r4 != 0) {
        temp_r0 = (s32) (sp0 + 0x3C);
        sp0     = (s32) (temp_r0);
        func_02016c80(temp_r0);
    }
}
}
