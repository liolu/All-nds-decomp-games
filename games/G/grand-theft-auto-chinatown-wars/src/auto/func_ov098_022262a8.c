/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_ov098_02225b94();        /* extern */
M2C_UNK func_ov098_022262e8();                   /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov098_0222d368;

void func_ov098_022262a8(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];

    func_020a3818(spC, &data_ov098_0222d368);
    func_ov098_02225b94(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, spC, 6, sp8, 0, 0);
    func_ov098_022262e8(arg0 + 0x90);
}
