#include "m2c.h"

M2C_UNK func_020c5b78();                   /* extern */
extern M2C_UNK data_02280a10;
extern M2C_UNK data_02280a1c;

void func_0211428c(void) {
    if (M2C_FIELD(&data_02280a10, u8 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02280a10, u8 *, 0)     = 1U;
    M2C_FIELD(&data_02280a10, s32 *, 0x24) = 0;
    M2C_FIELD(&data_02280a10, s32 *, 8)    = 0;
    M2C_FIELD(&data_02280a10, s32 *, 4)    = 0;
    func_020c5b78(&data_02280a1c);
}
