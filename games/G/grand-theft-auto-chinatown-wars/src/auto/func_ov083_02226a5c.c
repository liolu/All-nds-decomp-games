/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abc28();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov083_02223a88(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222ca64;
extern M2C_UNK data_ov083_0222d8e0;
extern M2C_UNK data_ov083_0222d8e8;

void func_ov083_02226a5c(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020abc28(arg0 + 0x4C);
    func_020a3818(sp20, &data_ov083_0222ca64);
    func_020a6cf8(sp2C, &data_021ec67c);
    func_ov083_02223a88(sp10, sp2C, sp20);
    func_02001970(spC, 0x14000);
    if (func_020a15a0(sp10, spC) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d8e8));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d8e0));
    func_020a3818(sp14, &data_ov083_0222ca64);
    func_02001970(sp8, 0x14000);
    func_020a7674(&data_021ec67c, sp14, sp8, sp0);
    func_02002a58(sp0);
}
