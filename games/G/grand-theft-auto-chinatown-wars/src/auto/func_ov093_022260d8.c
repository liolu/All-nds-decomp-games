/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov093_02229754;

void func_ov093_022260d8(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020bceb8(sp14, &data_021ebfe9, 0xE, 0);
    func_020abc28(arg0 + 0x48, sp14);
    func_02016c68(sp14);
    func_020a3818(sp34, &data_ov093_02229754);
    func_020abd84(arg0 + 0x48, sp34, 1);
    func_020abdb8(arg0 + 0x48, 0xB4);
    func_020bceb8(spC, &data_021ebfe9, 0xE, 0);
    func_020abc28(arg0 + 0x50, spC);
    func_02016c68(spC);
    func_020a3818(sp28, &data_ov093_02229754);
    func_020abd84(arg0 + 0x50, sp28, 1);
    func_020abdb8(arg0 + 0x50, 0xB4);
    func_020bcdb4(sp4, &data_021ebfe9, 6, 0xD, 0);
    func_020abc28(arg0 + 0x40, sp4);
    func_02016c68(sp4);
    func_020a3818(sp1C, &data_ov093_02229754);
    func_020abd84(arg0 + 0x40, sp1C, 1);
    func_020abdb8(arg0 + 0x40, 0xB4);
    func_020abdb8(arg0 + 0x40, 0xB4);
}
