/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_ov098_02225b94();        /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov098_0222d75c;

void func_ov098_02225b60(void) {
    s32 spC[3];
    s32 sp8[1];

    func_020a3818(spC, &data_ov098_0222d75c);
    func_ov098_02225b94(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, spC, 6, sp8, 0, 0);
}
