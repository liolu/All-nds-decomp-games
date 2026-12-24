/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov065_02225644;
extern M2C_UNK data_ov065_02225a78;
extern M2C_UNK data_ov065_02225a80;
extern M2C_UNK data_ov065_02225a88;

void func_ov065_02222c20(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    func_020a6b2c(sp18, &data_021ec67c);
    func_02001970(sp14, 0x1000);
    if (func_020aa5f0(arg0 + 0x1C, sp18, sp14) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp18);
    if (var_r5 != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov065_02225a88));
        func_020a7770(&data_021ec67c, arg0 + 0x1C, spC);
        func_02002a58(spC);
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225a80));
    }
    if (M2C_FIELD(arg0, u8 *, 0x79F) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_02225a78));
        func_02002008(sp8, 0xA);
        func_020a3818(sp20, &data_ov065_02225644);
        func_020a7674(&data_021ec67c, sp20, sp8, sp0);
        func_02002a58(sp0);
    }
}
