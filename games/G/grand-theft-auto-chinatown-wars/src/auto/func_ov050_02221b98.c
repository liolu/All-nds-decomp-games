/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7da8();                         /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020c05dc();   /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov050_0222a070;

void func_ov050_02221b98(void *arg0) {
    s32 spC[3];

    func_020b43d0(&data_021ebfe8, 0x21B, 0x7F, 2, 0, 0, 0x3F);
    func_020a3818(spC, &data_ov050_0222a070);
    func_020c05dc(&data_021ebfe9, spC, 1);
    func_020a7da8(arg0 + 0x5C);
    M2C_FIELD(arg0, s8 *, 0x64) = 1;
}
