#include "m2c.h"

M2C_UNK func_02079014();       /* extern */
M2C_UNK func_02079df8();                   /* extern */
M2C_UNK func_0207c200();   /* extern */
extern M2C_UNK data_020efb60;
extern M2C_UNK data_0210f388;

void func_0207893c(void) {
    func_0207c200(3, 0, 0x78);
    func_02079014(*(u16 *) 0x04001008 | 0x80000000, 1, 1);
    func_02079df8(&data_020efb60);
    M2C_FIELD(&data_0210f388, u8 *, 3) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 3) + 1);
}
