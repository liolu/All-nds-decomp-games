#include "m2c.h"

M2C_UNK func_02079004();                /* extern */
M2C_UNK func_02079df8();                   /* extern */
extern M2C_UNK data_020dc1b4;
extern M2C_UNK data_0210f388;

void func_0202bbd0(void) {
    func_02079004(*(u16 *) 0x04001008 | 0x80000000, 1);
    func_02079df8(&data_020dc1b4);
    M2C_FIELD(&data_0210f388, u8 *, 2) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 2) + 1);
}
