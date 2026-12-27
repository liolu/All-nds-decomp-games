#include "m2c.h"

M2C_UNK func_0204ea64();                            /* extern */
extern M2C_UNK data_02079e80;

void func_0204ea38(void) {
    M2C_FIELD(&data_02079e80, s32 *, 0x18) = 0;
    M2C_FIELD(&data_02079e80, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_02079e80, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_02079e80, s32 *, 0x14) = 0;
    func_0204ea64();
}
