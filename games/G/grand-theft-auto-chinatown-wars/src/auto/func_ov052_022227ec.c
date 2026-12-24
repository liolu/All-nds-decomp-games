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
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020abad8();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov052_0222212c();                   /* extern */
M2C_UNK func_ov052_022224f0();         /* extern */
M2C_UNK func_ov052_02223da4();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov052_02224ddc;
extern M2C_UNK data_ov052_02225748;
extern M2C_UNK data_ov052_02225750;

void func_ov052_022227ec(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020abad8(&data_021ebfe3, 1);
    func_ov052_02223da4(arg0);
    func_ov052_022224f0(arg0 + 0x2D0, 5, 0xD2);
    func_ov052_0222212c(arg0 + 0x348);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov052_02225750));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
    func_020a3818(sp14, &data_ov052_02224ddc);
    func_02001970(sp8, 0x28000);
    func_020a1694(arg0 + 0x310, sp14, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225748));
    func_020a7770(&data_021ec67c, arg0 + 0x310, sp0);
    func_02002a58(sp0);
}
