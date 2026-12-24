/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_ov050_022214dc();        /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov050_02229fc8;

void func_ov050_022214a8(void) {
    s32 spC[3];
    s32 sp8[1];

    func_020a3818(spC, &data_ov050_02229fc8);
    func_ov050_022214dc(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, spC, 8, sp8, 0, 0);
}
