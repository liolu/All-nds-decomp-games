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
M2C_UNK func_020adaa8();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov052_02224ddc;
extern M2C_UNK data_ov052_022257d8;

void func_ov052_022220d0(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020adaa8(&data_021ec67c, 0, 0);
    func_020a3818(spC, &data_ov052_02224ddc);
    func_02001970(sp8, 0x28000);
    func_020a1694(arg0 + 0x1C, spC, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_022257d8));
    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
