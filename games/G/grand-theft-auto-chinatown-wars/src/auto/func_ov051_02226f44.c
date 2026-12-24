/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov051_02226fcc();                   /* extern */
M2C_UNK func_ov051_02226fd4();        /* extern */
M2C_UNK func_ov051_02227008(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222dff0;
extern M2C_UNK data_ov051_0222dff8;
extern M2C_UNK data_ov051_0222e000;

void func_ov051_02226f44(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020a8454(&data_021ec7a8);
    func_ov051_02226fcc(arg0 + 0x5F0);
    func_ov051_02226fd4(sp1C, arg0 + 0x2384);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov051_0222e000));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov051_0222dff8));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov051_0222dff0));
    func_ov051_02227008(arg0 + 0x3B4, sp1C, sp14, spC, sp4);
    func_02002a58(sp4);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_020b01b8(sp1C);
}
