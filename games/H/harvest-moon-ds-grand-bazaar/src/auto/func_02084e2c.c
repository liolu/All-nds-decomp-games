#include "m2c.h"

s32 func_0205dcfc();                                /* extern */
M2C_UNK func_020c4120(); /* extern */
M2C_UNK func_020f2018();              /* extern */
extern u8 data_0215cc6e;
extern M2C_UNK data_0215cc70;
extern M2C_UNK data_0215cca8;
extern M2C_UNK data_0226eab8;
extern M2C_UNK data_0226eabc;
extern M2C_UNK data_0226eac8;
extern M2C_UNK data_0226ead6;

void func_02084e2c(void) {
    M2C_FIELD(&data_0226eab8, s32 *, 0) = 0xB;
    func_020f2018(func_0205dcfc(), &data_0226eabc);
    func_020c4120(&data_0215cca8, &data_0226eac8, 0xE);
    func_020c4120(&data_0215cc70, &data_0226ead6, 0xE);
    M2C_FIELD(&data_0226eab8, s8 *, 0x2C) = (s8) (data_0215cc6e + 1);
}
