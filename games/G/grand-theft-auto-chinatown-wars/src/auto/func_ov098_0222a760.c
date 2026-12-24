/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b785c();              /* extern */
M2C_UNK func_020b8824();                    /* extern */
M2C_UNK func_020bcfa0(); /* extern */
s32 func_ov098_022243e0();                  /* extern */
s8 *func_ov098_022243e8();                  /* extern */
s32 func_ov098_0222866c();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern s32 data_ov098_0222d34c;
extern s32 data_ov098_0222d544;
extern M2C_UNK data_ov098_0222d5f8;
extern M2C_UNK data_ov098_0222d8c0;

void func_ov098_0222a760(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    M2C_UNK *var_r7;
    M2C_UNK *var_r7_2;
    s32 *var_r6;
    s32 *var_r6_2;
    s32 var_r4;
    s32 var_r4_2;
    s8 *temp_r0;

    var_r7 = &data_ov098_0222d8c0;
    var_r6 = &data_ov098_0222d544;
    var_r4 = 0;
    do {
        func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0xFDC, 0, 1, 0);
        func_020b785c(func_ov098_0222866c(arg0 + 0xDC4, var_r4), sp10);
        func_02016c74(sp10);
        func_020a3818(sp24, var_r7);
        func_020a6d30(func_ov098_0222866c(arg0 + 0xDC4, var_r4), sp24, 0, 0);
        func_020b40d4(func_ov098_0222866c(arg0 + 0xDC4, var_r4), *var_r6);
        func_020b8824(func_ov098_0222866c(arg0 + 0xDC4, var_r4), 0x17);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 5);
    var_r7_2 = &data_ov098_0222d5f8;
    var_r6_2 = &data_ov098_0222d34c;
    var_r4_2 = 0;
    do {
        func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0xFE4, 0, 1, 0);
        func_020b785c(func_ov098_022243e0(arg0 + 0xDEC, var_r4_2), sp8);
        func_02016c74(sp8);
        func_020a3818(sp18, var_r7_2);
        func_020a6d30(func_ov098_022243e0(arg0 + 0xDEC, var_r4_2), sp18, 0, 0);
        func_020b40d4(func_ov098_022243e0(arg0 + 0xDEC, var_r4_2), *var_r6_2);
        temp_r0 = func_ov098_022243e8(arg0 + 0xFEC, var_r4_2);
        var_r4_2 += 1;
        *temp_r0 = 0;
        var_r7_2 = (M2C_UNK *) ((s8 *) var_r7_2 + 0xC);
        var_r6_2 = (s32 *) ((s8 *) var_r6_2 + 4);
    } while (var_r4_2 < 2);
}
