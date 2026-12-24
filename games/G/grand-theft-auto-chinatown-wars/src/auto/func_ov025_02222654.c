/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov025_0222244c();
void func_020b7848();
s32 func_ov025_022226b0();
void func_02016c74();
s32 func_ov025_02222654(void *arg0) {
    M2C_UNK sp0;
    s32 sp4[2];
    s32 temp_r4;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x230) = -1;
    sp0                           = arg0;
    var_r5                        = 0;
    sp0                           = arg0 + 0xEC;
loop_1:
    func_020b7848((s32) sp4, func_ov025_0222244c((s32) sp0, var_r5) + 0x1C);
    temp_r4 = func_ov025_022226b0((s32) arg0, (s32) sp4);
    func_02016c74((s32) sp4);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x230) = var_r5;
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 2) {
        return 0;
    }
    goto loop_1;
}
