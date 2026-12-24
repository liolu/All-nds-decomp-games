/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1650();           /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad47c();        /* extern */
M2C_UNK func_ov107_02226c80();        /* extern */
M2C_UNK func_ov107_02226c8c();        /* extern */
M2C_UNK func_ov107_02226c98();        /* extern */
s32 func_ov107_02227054();                  /* extern */
M2C_UNK func_ov107_02229600(); /* extern */
s32 func_ov107_0222a2a0();                          /* extern */
extern s32 data_ov107_0222c110;
extern M2C_UNK data_ov107_0222c248;
extern M2C_UNK data_ov107_0222c748;
extern M2C_UNK data_ov107_0222cb88;

void func_ov107_02229508(void *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    M2C_UNK *sp4;
    s32 *sp0;
    s32 temp_r7;
    s32 var_r4;

    sp4     = &data_ov107_0222c248;
    var_r4  = 0;
    sp0     = &data_ov107_0222c110;
    temp_r7 = arg0 + 0x1C;
    do {
        if (func_ov107_0222a2a0() < 5) {
            func_020a3818(sp28, sp4);
            func_ov107_02229600(func_ov107_02227054(temp_r7, var_r4), sp28, *sp0, 8);
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov107_0222cb88));
            func_ov107_02226c80(func_ov107_02227054(temp_r7, var_r4), sp20);
            func_02002a58(sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov107_0222c748));
            func_ov107_02226c8c(func_ov107_02227054(temp_r7, var_r4), sp18);
            func_02002a58(sp18);
            if (M2C_FIELD(arg0, u8 *, 0xFBC) != 0) {
                func_ov107_02226c98(sp10, func_ov107_02227054(temp_r7, var_r4) + 0x1C);
                func_020a1650(sp8, arg0 + 0xFB4);
                func_020ad47c(sp10, sp8);
                func_020a17c8(sp8);
                func_02016c68(sp10);
            }
            M2C_FIELD(arg0, s32 *, 0x1CC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1CC) + 1);
            M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D0) + 1);
        }
        var_r4 += 1;
        sp4 = (M2C_UNK *) ((s8 *) sp4 + 0xC);
        sp0 = (s32 *) ((s8 *) sp0 + 4);
    } while (var_r4 < 6);
}
