/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abc80();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov089_022235a0();               /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229180;
extern M2C_UNK data_ov089_0222a030;
extern M2C_UNK data_ov089_0222a038;

void func_ov089_02223964(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4_2;
    s32 temp_r6;
    void *temp_r4;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
    var_r5                       = 0;
    temp_r4                      = arg0 + 0x1C;
    do {
        func_ov089_022235a0(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_ov089_022235a0(temp_r4, var_r5);
            if (func_020a6f30() != 0) {
                func_020a3818(sp24, &data_ov089_02229180);
                func_020ac720(func_ov089_022235a0(temp_r4, var_r5), sp24, 0x60100000);
                func_020abc80(func_ov089_022235a0(temp_r4, var_r5), 4);
            }
        }
        if (var_r5 == 1) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov089_0222a038));
            func_020a3818(sp18, &data_ov089_02229180);
            temp_r6 = func_ov089_022235a0(temp_r4, var_r5);
            func_02001970(sp14, 0x3000);
            func_020a7674(temp_r6, sp18, sp14, spC);
            func_02002a58(spC);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a030));
    temp_r4_2 = func_ov089_022235a0(arg0 + 0x1C, 0);
    func_02001970(sp8, 0x32000);
    func_020a7600(&data_021ec67c, temp_r4_2, sp8, sp0);
    func_02002a58(sp0);
}
