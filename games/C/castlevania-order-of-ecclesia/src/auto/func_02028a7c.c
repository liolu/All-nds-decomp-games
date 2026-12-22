#include "m2c.h"

M2C_UNK func_02027cf8();                         /* extern */
extern M2C_UNK data_021011e0;

void func_02028a7c(void) {
    M2C_FIELD(&data_021011e0, s32 *, 0xC) = (s32) ((M2C_FIELD(&data_021011e0, s32 *, 0xC) & ~4) | 1);
    M2C_FIELD(&data_021011e0, s32 *, 4)   = 0;
    func_02027cf8(M2C_FIELD(&data_021011e0, s32 *, 8));
}
