#include "m2c.h"

u32 *func_02004ec8();                        /* extern */
M2C_UNK func_02004f38();                       /* extern */
s32 func_02005180(); /* extern */
M2C_UNK func_0200ac0c();          /* extern */
M2C_UNK func_0200ac50();          /* extern */
M2C_UNK func_0209bb68();              /* extern */
M2C_UNK func_0209bb78(); /* extern */
M2C_UNK func_020c31b4();                            /* extern */
s32 func_020c3d8c();           /* extern */
M2C_UNK func_020c3d64();       /* extern */
M2C_UNK func_020c6b98(); /* extern */
s32 func_020c6b88();       /* extern */
s32 func_020c6a34();                       /* extern */
s32 func_020c69ec();              /* extern */
M2C_UNK func_020c670c();                   /* extern */
extern M2C_UNK data_020e8ed8;
extern M2C_UNK data_020e8f64;
extern M2C_UNK data_020e8fa8;
extern M2C_UNK data_020e9050;
extern M2C_UNK data_020fdcb8;
extern M2C_UNK data_020fdf58;

s32 func_02009210(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp18[18];
    s32 sp8[4];
    s32 sp4[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    u32 *temp_r9;
    u32 temp_r7;
    s32 var_r10;

    func_020c670c(sp18);
    var_r4 = 0;
    func_0200ac0c(&data_020fdf58, 0xB);
    if (func_020c69ec(sp18, arg1) == 0) {
        func_0209bb78(&data_020e8f64, arg1);
    } else {
        func_0200ac50(&data_020fdf58, 0xB);
        func_020c6b98(sp18, arg3, 0);
        func_020c6b88(sp18, sp4, 4);
        temp_r7 = (*(u32 *) sp4) >> 8;
        func_0209bb68(&data_020e9050, temp_r7);
        temp_r0 = func_02005180(&data_020fdcb8, arg2, temp_r7 + 1, 0, 1);
        if (temp_r0 != 0) {
            *(u8 *) (temp_r0 + temp_r7) = 0;
        }
        if (temp_r0 == 0) {
            func_0209bb78(&data_020e8fa8, arg1, arg2, arg4);
        } else {
            var_r4 = temp_r0;
            func_020c3d64(sp8, temp_r0, sp4);
        }
    }
    temp_r9 = func_02004ec8(0x400);
    var_r10 = 0;
loop_8:
    temp_r0_2 = func_020c6b88(sp18, temp_r9, 0x400);
    if (temp_r0_2 <= 0) {
        func_020c31b4();
    }
    if (func_020c3d8c(sp8, temp_r9, temp_r0_2) != 0) {
        var_r10 += 1;
        if (var_r10 < 0x32) {
            goto loop_8;
        }
    }
    func_02004f38(temp_r9);
    if (func_020c6a34(sp18) == 0) {
        func_0209bb78(&data_020e8ed8);
    }
    return var_r4;
}
