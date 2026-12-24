/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222bcb4;
extern M2C_UNK data_ov101_0222c050;
extern M2C_UNK data_ov101_0222c058;

void func_ov101_02228970(s32 arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_020a3818(sp28, &data_ov101_0222bcb4);
    func_02001970(sp24, 0x14000);
    func_020a1694(arg0 + 0x1A1C, sp28, sp24);
    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x1A1C, sp1C, sp18);
    func_020a6bcc(sp1C);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c058));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4D7, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c050));
    func_020a7770(&data_021ec67c, arg0 + 0x1A1C, sp10);
    func_02002a58(sp10);
}
