#include "m2c.h"

M2C_UNK func_02009ad8();                   /* extern */
M2C_UNK func_020141b4();                   /* extern */
extern M2C_UNK data_020ef70c;
extern M2C_UNK data_020efb58;
extern M2C_UNK data_020efb60;
extern M2C_UNK data_027e0000;

void func_020161d8(void) {
    M2C_FIELD(&data_020efb58, u16 *, 6) = (u16) (M2C_FIELD(&data_020efb58, u16 *, 6) + 1);
    func_020141b4(&data_020efb60);
    func_02009ad8(&data_020ef70c);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
