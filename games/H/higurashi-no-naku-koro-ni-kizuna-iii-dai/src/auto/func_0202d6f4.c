#include "m2c.h"

M2C_UNK func_02079004();                /* extern */
M2C_UNK func_020795a0(); /* extern */
M2C_UNK func_02079df8();                   /* extern */
extern M2C_UNK data_020dbc60;
extern M2C_UNK data_0210f388;

void func_0202d6f4(void) {
    func_02079004(*(u16 *) 0x04001008 | 0x80000000, 1);
    func_02079df8(&data_020dbc60);
    func_020795a0(0x50, 0x30, 0, 3, 0xC);
    func_020795a0(0x50, 0x38, 0, 3, 0xD);
    func_020795a0(0x50, 0x40, 0, 4, 0xE);
    M2C_FIELD(&data_0210f388, u8 *, 2) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 2) + 1);
}
