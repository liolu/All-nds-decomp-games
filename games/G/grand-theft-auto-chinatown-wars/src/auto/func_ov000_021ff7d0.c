/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a4e30();                  /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020aa618(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov000_021ff544();   /* extern */
M2C_UNK func_ov000_021ff6ec(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02214ff8;
extern M2C_UNK data_ov000_0221634c;

void func_ov000_021ff7d0(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    M2C_UNK *var_r5;

    sp0 = arg0;
    func_020a1984(sp20);
    func_02002008(sp1C, -1);
    func_020a14b8(sp14);
    sp4 = -1;
    func_020a6cf8(sp54, &data_021ec67c);
    func_02001970(sp10, 0x32000);
    func_020a1694(sp14, sp54, sp10);
    var_r5 = &data_ov000_02214ff8;
    var_r4 = 0;
    do {
        func_020a3818(sp48, var_r5);
        func_02001970(spC, 0x1000);
        if ((func_020aa618(sp14, sp48, spC) != 0) &&
            ((func_020a3818(sp30, var_r5), func_020a6cf8(sp3C, &data_021ec67c), func_ov000_021ff6ec(sp8, sp3C, sp30),
              func_02001960(sp20, sp8), (func_020a15a0(sp20, sp1C) != 0)) ||
             (func_020a4e30(sp1C, -1) != 0))) {
            func_02001960(sp1C, sp20);
            sp4 = var_r4;
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 0x1E);
    if (sp4 != -1) {
        func_020a3818(sp24, (M2C_UNK *) ((s8 *) &data_ov000_02214ff8 + (0xC * sp4)));
        func_ov000_021ff544(sp0, sp4, sp24);
    } else {
        func_020af480(sp0, *(PAIR8 *) (&data_ov000_0221634c));
    }
    func_020a17c8(sp14);
}
