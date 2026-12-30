#include "m2c.h"

u32 *func_02004ed8();                        /* extern */
M2C_UNK func_02004f48();                       /* extern */
s32 func_02005190(); /* extern */
M2C_UNK func_0200acc0();          /* extern */
M2C_UNK func_0200ad08();          /* extern */
M2C_UNK func_0209a0c8();              /* extern */
M2C_UNK func_0209a0d8(); /* extern */
M2C_UNK func_020c3638();                            /* extern */
s32 func_020c412c();           /* extern */
M2C_UNK func_020c41d8();       /* extern */
M2C_UNK func_020c6fec(); /* extern */
s32 func_020c7058();       /* extern */
s32 func_020c7194();                       /* extern */
s32 func_020c71dc();              /* extern */
M2C_UNK func_020c752c();                   /* extern */
extern M2C_UNK data_020e7924;
extern M2C_UNK data_020e79b0;
extern M2C_UNK data_020e79f4;
extern M2C_UNK data_020e7a9c;
extern M2C_UNK data_020fdd78;
extern M2C_UNK data_020fe018;

s32 func_02009220(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp18[18];
    s32 sp8[4];
    s32 sp4[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    u32 *temp_r9;
    u32 temp_r7;
    s32 var_r10;

    func_020c752c(sp18);
    var_r4 = 0;
    func_0200acc0(&data_020fe018, 0xB);
    if (func_020c71dc(sp18, arg1) == 0) {
        func_0209a0d8(&data_020e79b0, arg1);
    } else {
        func_0200ad08(&data_020fe018, 0xB);
        func_020c6fec(sp18, arg3, 0);
        func_020c7058(sp18, sp4, 4);
        temp_r7 = (*(u32 *) sp4) >> 8;
        func_0209a0c8(&data_020e7a9c, temp_r7);
        temp_r0 = func_02005190(&data_020fdd78, arg2, temp_r7 + 1, 0, 1);
        if (temp_r0 != 0) {
            *(u8 *) (temp_r0 + temp_r7) = 0;
        }
        if (temp_r0 == 0) {
            func_0209a0d8(&data_020e79f4, arg1, arg2, arg4);
        } else {
            var_r4 = temp_r0;
            func_020c41d8(sp8, temp_r0, sp4);
        }
    }
    temp_r9 = func_02004ed8(0x400);
    var_r10 = 0;
loop_8:
    temp_r0_2 = func_020c7058(sp18, temp_r9, 0x400);
    if (temp_r0_2 <= 0) {
        func_020c3638();
    }
    if (func_020c412c(sp8, temp_r9, temp_r0_2) != 0) {
        var_r10 += 1;
        if (var_r10 < 0x32) {
            goto loop_8;
        }
    }
    func_02004f48(temp_r9);
    if (func_020c7194(sp18) == 0) {
        func_0209a0d8(&data_020e7924);
    }
    return var_r4;
}
