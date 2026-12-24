/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020abc14();        /* extern */
s32 func_ov093_02223510();                  /* extern */
M2C_UNK func_ov093_0222477c();             /* extern */
M2C_UNK func_ov093_02224798();             /* extern */
s32 func_ov093_0222479c();            /* extern */
u8 *func_ov093_022247a4();            /* extern */
M2C_UNK func_ov093_022247a8();   /* extern */
M2C_UNK func_ov093_02224a50();        /* extern */
M2C_UNK func_ov093_02224a5c();   /* extern */
M2C_UNK func_ov093_02224af0(); /* extern */
M2C_UNK func_ov093_02224c00();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov093_022244c4(s32 arg0, M2C_UNK *arg1, s32 arg2) {
    s32 spB8[5];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp5C[2];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_r4;

    sp0 = arg2;
    func_ov093_0222477c(spB8);
    func_ov093_02224798(sp5C);
    temp_r4 = func_ov093_0222479c(spB8, 0);
    func_02001970(sp58, 0x1CCC);
    func_02001960(temp_r4, sp58);
    *func_ov093_022247a4(sp5C, 0) = 1;
    temp_r4_2                     = func_ov093_0222479c(spB8);
    func_02001970(sp54, 0x1999);
    func_02001960(temp_r4_2, sp54);
    *func_ov093_022247a4(sp5C, 1) = 1;
    temp_r4_3                     = func_ov093_0222479c(spB8, 2);
    func_02001970(sp50, 0x1666);
    func_02001960(temp_r4_3, sp50);
    *func_ov093_022247a4(sp5C, 2) = 1;
    temp_r4_4                     = func_ov093_0222479c(spB8, 3);
    func_02001970(sp4C, 0x1333);
    func_02001960(temp_r4_4, sp4C);
    *func_ov093_022247a4(sp5C, 3) = 1;
    temp_r4_5                     = func_ov093_0222479c(spB8, 4);
    func_02001970(sp48, 0x1000);
    func_02001960(temp_r4_5, sp48);
    *func_ov093_022247a4(sp5C, 4) = 1;
    func_02001ff8(spA0, arg1);
    func_ov093_022247a8(arg0 + 0x1C, spA0, sp0);
    var_r4  = 0;
    temp_r5 = arg0 + 0xE0;
loop_1:
    func_02001c44(spAC);
    if (var_r4 == 0) {
        func_02002008(sp3C, 0);
        func_02002008(sp44, 0);
        func_02001970(sp40, 0xFFFFE800);
        func_02001c34(sp88, sp44, sp40, sp3C);
        func_020a6e68(sp94, &data_021ec67c, sp88);
        func_02001c54(spAC, sp94);
    } else {
        func_ov093_02224a50(sp34, func_ov093_02223510(temp_r5, var_r4 - 1));
        func_02002008(sp28, 0);
        func_02002008(sp2C, -2);
        func_02002008(sp30, 0);
        func_02001c34(sp70, sp30, sp2C, sp28);
        func_020a6e68(sp7C, sp34, sp70);
        func_02001c54(spAC, sp7C);
        func_02016c68(sp34);
    }
    func_02001ff8(sp64, spAC);
    func_ov093_02224a5c(func_ov093_02223510(temp_r5, var_r4), sp64, sp0);
    if (var_r4 == 0) {
        func_02001968(sp24, func_ov093_0222479c(spB8, var_r4));
        temp_r6 = func_ov093_02223510(temp_r5, var_r4);
        func_ov093_02224af0(temp_r6, 0x22, sp24, *func_ov093_022247a4(sp5C, var_r4));
        func_020abc14(sp1C, &data_021ec67c);
        func_ov093_02224c00(func_ov093_02223510(temp_r5, var_r4), sp1C);
        func_02016c68(sp1C);
    } else if (var_r4 == 4) {
        func_02001968(sp18, func_ov093_0222479c(spB8, var_r4));
        temp_r6_2 = func_ov093_02223510(temp_r5, var_r4);
        func_ov093_02224af0(temp_r6_2, 0x23, sp18, *func_ov093_022247a4(sp5C, var_r4));
        func_ov093_02224a50(sp10, func_ov093_02223510(temp_r5, var_r4 - 1));
        func_ov093_02224c00(func_ov093_02223510(temp_r5, var_r4), sp10);
        func_02016c68(sp10);
    } else {
        func_02001968(spC, func_ov093_0222479c(spB8, var_r4));
        temp_r6_3 = func_ov093_02223510(temp_r5, var_r4);
        func_ov093_02224af0(temp_r6_3, 0x22, spC, *func_ov093_022247a4(sp5C, var_r4));
        func_ov093_02224a50(sp4, func_ov093_02223510(temp_r5, var_r4 - 1));
        func_ov093_02224c00(func_ov093_02223510(temp_r5, var_r4), sp4);
        func_02016c68(sp4);
    }
    var_r4 += 1;
    if (var_r4 < 5) {
        goto loop_1;
    }
}
