/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();
M2C_UNK func_02016c80();
M2C_UNK func_020a6cf8();
s32 func_020a6f30();
M2C_UNK func_020abe24();
M2C_UNK func_020af454();
s32 func_ov086_02225908();
M2C_UNK func_ov086_02225914();
M2C_UNK func_ov086_02226044();
void func_ov086_02225fb0(void *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 var_r6;
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    func_020af454();
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov086_02225908(arg0 + 0x1C) != 0) {
        func_ov086_02225914(sp10, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp10) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp10);
    }
    if (var_r4 != 0) {
        func_ov086_02225914(sp8, arg0 + 0x1C);
        func_ov086_02225914(sp0, arg0 + 0x1C);
        func_020a6cf8(sp18, sp0);
        func_020abe24(sp8, sp18, 0, 0);
        func_02016c68(sp0);
        func_02016c68(sp8);
    }
    *((s8 *) (((s8 *) arg0) + 0x10A)) = 0;
    func_ov086_02226044(arg0 + 0x15C);
    func_02016c80(arg0 + 0x114);
}
