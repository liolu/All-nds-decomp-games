/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov056_022273f0();
s32 func_ov056_022258d4();
void func_ov056_02228f50();
void func_020b01b8();
void func_ov056_02228f14(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov056_022273f0((s32) sp0, arg0 + 0x26A4);
        func_ov056_02228f50(func_ov056_022258d4(arg0 + 0x220, var_r4), (s32) sp0);
        func_020b01b8((s32) sp0);
        var_r4 += 1;
    } while (var_r4 < 2);
}
