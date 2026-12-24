/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov058_0222557c(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222d2f8;
extern M2C_UNK data_ov058_0222d304;
extern M2C_UNK data_ov058_0222d6c0;
extern M2C_UNK data_ov058_0222d720;

void func_ov058_02227c3c(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_020a3818(sp14, &data_ov058_0222d304);
    func_020a3818(sp20, &data_ov058_0222d2f8);
    func_ov058_0222557c(arg0 + 0x3488, sp20, sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x3488, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d6c0));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222d720));
    func_020a7770(&data_021ec67c, arg0 + 0x3488, sp0);
    func_02002a58(sp0);
}
