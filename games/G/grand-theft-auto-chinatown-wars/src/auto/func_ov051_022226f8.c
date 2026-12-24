/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov051_0222d6d8;
extern M2C_UNK data_ov051_0222e6d8;

void func_ov051_022226f8(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020abf90(arg0 + 0x8C, 1);
    func_020a3818(sp18, &data_ov051_0222d6d8);
    func_020ac720(arg0 + 0x8C, sp18, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e6d8));
    func_02002008(sp8, 2);
    func_020a3818(spC, &data_ov051_0222d6d8);
    func_020a7674(arg0 + 0x8C, spC, sp8, sp0);
    func_02002a58(sp0);
}
