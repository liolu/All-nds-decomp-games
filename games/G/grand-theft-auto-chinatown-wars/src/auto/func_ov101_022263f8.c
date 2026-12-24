/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov101_022240d8();
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_ov101_022264e0();
s32 func_ov101_02224bb4();
void func_020b7848();
void func_ov101_022264e8();
void func_02016c74();
void func_ov101_02224bf4();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov101_0222c250;
void func_ov101_022263f8(s32 arg0) {
    s32 new_var;
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;
    s32 var_r5;
    if ((((func_020a74d8(func_ov101_022240d8(arg0 + 0x2BC, 0)) != 0) &&
          (func_020a6f30(func_ov101_022240d8(arg0 + 0x2BC, 0)) != 0)) &&
         (func_020a74d8(func_ov101_022240d8(arg0 + 0x2BC, 1)) != 0)) &&
        (func_020a6f30(func_ov101_022240d8(arg0 + 0x2BC, 1)) != 0)) {
        temp_r4 = arg0;
        temp_r4 = temp_r4 + 0x1C;
        var_r5  = 0;
        do {
            new_var = (s32) spC;
            if (func_ov101_02224bb4(func_ov101_022264e0(temp_r4, var_r5) + 0x1C) == 0) {
                func_020b7848(new_var, func_ov101_022240d8(arg0 + 0x2BC, 0));
                func_020b7848((s32) sp4, func_ov101_022240d8(arg0 + 0x2BC, 1));
                func_ov101_022264e8(func_ov101_022264e0(temp_r4, var_r5), -1, 0, (s32) spC, sp4);
                func_02016c74((s32) sp4);
                func_02016c74((s32) spC);
                func_ov101_02224bf4(func_ov101_022264e0(temp_r4, var_r5));
            }
            var_r5 += 1;
        } while (var_r5 < 3);
        func_02016c80(arg0 + 0x2CC);
        func_020af480(arg0, *((PAIR8 *) (&data_ov101_0222c250)));
    }
}
