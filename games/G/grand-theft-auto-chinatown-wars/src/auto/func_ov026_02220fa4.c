/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov026_02220ecc();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov026_02221284;
extern M2C_UNK data_ov026_02221698;

void func_ov026_02220fa4(void *arg0) {
    M2C_UNK sp0;
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 var_r4;
    M2C_UNK *var_r5;

    sp0 = arg0;
    func_ov026_02220ecc();
    var_r5 = &data_ov026_02221284;
    var_r4 = 0;
loop_1:
    func_020a3818(spC, var_r5);
    func_020a6cf8(sp18, &data_021ec67c);
    func_020a2998(sp24, sp18, spC);
    func_020a2990(sp8, sp24);
    func_02001970(sp4, 0x5000);
    if (func_020a15a0(sp8, sp4) != 0) {
        M2C_FIELD(sp0, s32 *, 0x1C) = var_r4;
        func_020af480(sp0, *(PAIR8 *) (&data_ov026_02221698));
        return;
    }
    var_r4 += 1;
    var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    if (var_r4 >= 0x26) {
        return;
    }
    goto loop_1;
}
