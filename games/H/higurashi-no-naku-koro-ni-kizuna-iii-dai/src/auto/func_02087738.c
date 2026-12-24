#include "m2c.h"

void func_02083824();
extern M2C_UNK data_020f07dc;
extern M2C_UNK data_02108c50;

void func_02087738(s32 *arg0) {
    *arg0 += 9;
    func_02083824(&data_020f07dc);
    M2C_FIELD(&data_02108c50, u8 *, 0x3C) = (u8) (1 | (M2C_FIELD(&data_02108c50, u8 *, 0x3C) & ~1));
}
