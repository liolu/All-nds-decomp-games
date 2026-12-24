#include "m2c.h"

u32 *func_02004ef0();                        /* extern */
M2C_UNK func_02004f60();                       /* extern */
s32 func_020051a8(); /* extern */
M2C_UNK func_0200aca4();          /* extern */
M2C_UNK func_0200acec();          /* extern */
M2C_UNK func_0209a0c0();              /* extern */
M2C_UNK func_0209a0d0(); /* extern */
M2C_UNK func_020c334c();                            /* extern */
s32 func_020c3e40();           /* extern */
M2C_UNK func_020c3eec();       /* extern */
M2C_UNK func_020c6d00(); /* extern */
s32 func_020c6d6c();       /* extern */
s32 func_020c6ea8();                       /* extern */
s32 func_020c6ef0();              /* extern */
M2C_UNK func_020c7240();                   /* extern */
extern M2C_UNK data_020e7744;
extern M2C_UNK data_020e77d0;
extern M2C_UNK data_020e7814;
extern M2C_UNK data_020e78bc;
extern M2C_UNK data_020fd878;
extern M2C_UNK data_020fdb18;

s32 func_02009238(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp18[18];
    s32 sp8[4];
    s32 sp4[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    u32 *temp_r9;
    u32 temp_r7;
    s32 var_r10;

    func_020c7240(sp18);
    var_r4 = 0;
    func_0200aca4(&data_020fdb18, 0xB);
    if (func_020c6ef0(sp18, arg1) == 0) {
        func_0209a0d0(&data_020e77d0, arg1);
    } else {
        func_0200acec(&data_020fdb18, 0xB);
        func_020c6d00(sp18, arg3, 0);
        func_020c6d6c(sp18, sp4, 4);
        temp_r7 = (*(u32 *) sp4) >> 8;
        func_0209a0c0(&data_020e78bc, temp_r7);
        temp_r0 = func_020051a8(&data_020fd878, arg2, temp_r7 + 1, 0, 1);
        if (temp_r0 != 0) {
            *(u8 *) (temp_r0 + temp_r7) = 0;
        }
        if (temp_r0 == 0) {
            func_0209a0d0(&data_020e7814, arg1, arg2, arg4);
        } else {
            var_r4 = temp_r0;
            func_020c3eec(sp8, temp_r0, sp4);
        }
    }
    temp_r9 = func_02004ef0(0x400);
    var_r10 = 0;
loop_8:
    temp_r0_2 = func_020c6d6c(sp18, temp_r9, 0x400);
    if (temp_r0_2 <= 0) {
        func_020c334c();
    }
    if (func_020c3e40(sp8, temp_r9, temp_r0_2) != 0) {
        var_r10 += 1;
        if (var_r10 < 0x32) {
            goto loop_8;
        }
    }
    func_02004f60(temp_r9);
    if (func_020c6ea8(sp18) == 0) {
        func_0209a0d0(&data_020e7744);
    }
    return var_r4;
}
