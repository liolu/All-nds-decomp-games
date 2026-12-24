/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();
M2C_UNK func_02004948();
M2C_UNK func_02007728();
M2C_UNK func_020088d4();
M2C_UNK func_020089d0();
s32 func_02008dc4();
M2C_UNK func_02008efc();
M2C_UNK func_0200bda4();
M2C_UNK func_020545f8();
M2C_UNK func_021336a8();
M2C_UNK func_02136ea8();
M2C_UNK func_ov190_0223653c();
extern M2C_UNK data_021721b8;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0130;
void func_ov190_02235044(void *arg0) {
    M2C_UNK sp0;
    M2C_UNK sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r7;
    void *var_r5;
    void *var_r6;
    sp0 = arg0;
    func_020545f8();
    temp_r4 = *((s32 *) (((s8 *) arg0) + 0x90));
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0200bda4(temp_r4);
        func_02004948(temp_r4);
    }
    func_02007728(&data_027e0118, 0);
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 0);
    func_02008efc(&data_02178a30, 1);
    var_r7 = 0;
    sp4    = sp0;
    var_r6 = sp0;
    do {
        var_r5 = sp4;
        var_r4 = 0;
    loop_5:
        if ((*((s32 *) (((s8 *) var_r5) + 0x408))) != 0) {
            func_020088d4(&data_02178a30, var_r7, *((u8 *) (((s8 *) (var_r6 + var_r4)) + 0x428)));
            *((s32 *) (((s8 *) var_r5) + 0x408)) = 0;
        }

        var_r4 += 1;
        var_r5 += 4;
        if (var_r4 < 2) {
            goto loop_5;
        }
        var_r6 += 2;
        sp4 += 8;
        var_r7 += 1;
    } while (var_r7 < 2);
    if (func_02008dc4(&data_02178a30, 0, 2) != 0) {
        func_020088d4(&data_02178a30, 0, 2U);
    }
    if (func_02008dc4(&data_02178a30, 1, 3) != 0) {
        func_020088d4(&data_02178a30, 1, 3U);
    }
    temp_r0 = *((s32 *) (((s8 *) sp0) + 0x714));
    if (temp_r0 != 0) {
        func_02136ea8(temp_r0, 0x06200000, 0x20000);
        func_02001498(&data_027e0130, *((s32 *) (((s8 *) sp0) + 0x714)));
        *((s32 *) (((s8 *) sp0) + 0x714)) = 0;
    }
    temp_r0_2 = *((s32 *) (0x710 + ((s8 *) sp0)));
    if (temp_r0_2 != 0) {
        func_02136ea8(temp_r0_2, 0x06000000, 0x20000);
        func_02001498(&data_027e0130, *((s32 *) (((s8 *) sp0) + 0x710)));
        *((s32 *) (((s8 *) sp0) + 0x710)) = 0;
    }
    func_021336a8(0x20);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    *((s32 *) (((s8 *) (&data_021721b8)) + 0x58)) =
        (s32) (0x1100 | ((*((s32 *) (((s8 *) (&data_021721b8)) + 0x58))) & 0xFFFFE0FF));
    *((s32 *) (((s8 *) (&data_021721b8)) + 0)) = (s32) (0x1200 | (0xFFFFE0FF & (*((s32 *) (((s8 *) (&data_021721b8)) + 0)))));
    func_ov190_0223653c(sp0);
}
