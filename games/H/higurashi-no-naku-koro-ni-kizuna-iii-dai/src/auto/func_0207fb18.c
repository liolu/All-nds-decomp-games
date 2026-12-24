#include "m2c.h"

M2C_UNK func_02006618();     /* extern */
extern M2C_UNK data_02242914;
extern M2C_UNK data_02242c78;

void func_0207fb18(void) {
    M2C_FIELD(&data_02242914, s32 *, 8)    = 0;
    M2C_FIELD(&data_02242914, s32 *, 4)    = 0;
    M2C_FIELD(&data_02242914, s32 *, 0x18) = 0;
    M2C_FIELD(&data_02242914, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02242914, s32 *, 0x10) = 0;
    func_02006618(&data_02242c78, 0, 0xC18);
}
