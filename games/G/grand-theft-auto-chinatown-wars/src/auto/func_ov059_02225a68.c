/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a7770();      /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b826c(); /* extern */
s32 *func_ov059_02222bc0();              /* extern */
s32 func_ov059_022259ac();               /* extern */
extern M2C_UNK data_ov059_02229220;
extern M2C_UNK data_ov059_02229548;
extern M2C_UNK data_ov059_02229668;

void func_ov059_02225a68(void *arg0) {
    M2C_UNK sp14;
    M2C_UNK sp10;
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    void *temp_r4;
    s32 var_r5;

    sp14    = arg0;
    sp14    = arg0 + 0x7C;
    sp10    = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x3C;
    sp10    = arg0 + 0x94;
loop_1:
    func_ov059_022259ac(temp_r4, var_r5);
    if ((func_020a74d8() == 0) || (func_ov059_022259ac(temp_r4, var_r5), (func_020a6f30() == 0))) {

    } else {
        func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov059_02229548));
        func_020a77b0(func_ov059_022259ac(temp_r4, var_r5), sp48);
        func_02002a58(sp48);
        if (var_r5 == 0) {
            func_02002008(sp40, 1);
            func_02002008(sp44, 0x28);
            func_020a3818(sp68, (M2C_UNK *) ((s8 *) &data_ov059_02229220 + (M2C_FIELD(arg0, s32 *, 0x9C) * 0xC)));
            func_020b7f50(func_ov059_022259ac(temp_r4, 0), sp68, 0, 0, 0x21, sp44, sp40);
            func_02002008(sp3C, 5);
            func_020a3818(sp5C, (M2C_UNK *) ((s8 *) &data_ov059_02229220 + (M2C_FIELD(arg0, s32 *, 0x9C) * 0xC)));
            func_020a1694(sp10, sp5C, sp3C);
            func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov059_02229668));
            func_020a7770(func_ov059_022259ac(temp_r4, 0), sp10, sp34);
            func_02002a58(sp34);
        } else {
            func_020b400c(sp2C, func_ov059_022259ac(temp_r4, var_r5 - 1));
            func_02002008(sp18, 1);
            func_02002008(sp1C, 0x28);
            func_02001970(sp28, 0);
            func_02001970(sp24, *func_ov059_02222bc0(sp14, var_r5) << 0xC);
            func_02001970(sp20, 0);
            func_02001c34(sp50, sp28, sp24, sp20);
            func_020b826c(func_ov059_022259ac(temp_r4, var_r5), sp2C, sp50, 0, 0, 0x21, sp1C, sp18);
            func_020a2660(sp2C);
        }
    }
    var_r5 += 1;
    if (var_r5 < 4) {
        goto loop_1;
    }
}
