#include "m2c.h"

M2C_UNK func_02079004();                /* extern */
M2C_UNK func_02079248(); /* extern */
M2C_UNK func_02079df8();                   /* extern */
extern M2C_UNK data_020dbe9c;
extern M2C_UNK data_020dc5d0;
extern M2C_UNK data_02109278;
extern M2C_UNK data_0210f388;

void func_0202bcc8(void) {
    func_02079004(*(u16 *) 0x04001008 | 0x80000000, 1);
    func_02079df8(&data_020dbe9c);
    func_02079248(0x50, 0x50, (M2C_UNK *) ((s8 *) &data_020dc5d0 + (M2C_FIELD(&data_02109278, s16 *, 0xA) * 0x14)), 0x10);
    M2C_FIELD(&data_0210f388, u8 *, 2) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 2) + 1);
}
