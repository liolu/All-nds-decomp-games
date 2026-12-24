#include "m2c.h"

M2C_UNK func_02079004();                /* extern */
M2C_UNK func_02079248(); /* extern */
M2C_UNK func_02079df8();                   /* extern */
extern M2C_UNK data_020dbd68;
extern M2C_UNK data_020dc5d0;
extern M2C_UNK data_020dc670;
extern M2C_UNK data_020f6854;
extern M2C_UNK data_02109278;
extern M2C_UNK data_0210f388;

void func_0202bc10(void) {
    func_02079004(*(u16 *) 0x04001008 | 0x80000000, 1);
    func_02079df8(&data_020dbd68);
    func_02079248(0x50, 0x30, *((M2C_UNK *) ((s8 *) &data_020f6854 + (M2C_FIELD(&data_02109278, s16 *, 2) * 4))), 0xC);
    func_02079248(0x50, 0x38, (M2C_UNK *) ((s8 *) &data_020dc670 + (M2C_FIELD(&data_02109278, s16 *, 4) * 0x14)), 0xD);
    func_02079248(0x50, 0x40, (M2C_UNK *) ((s8 *) &data_020dc5d0 + (M2C_FIELD(&data_02109278, s16 *, 6) * 0x14)), 0xE);
    M2C_FIELD(&data_0210f388, u8 *, 2) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 2) + 1);
}
