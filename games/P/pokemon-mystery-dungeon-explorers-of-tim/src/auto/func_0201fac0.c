/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022a3004;

void func_0201fac0(s32 arg0) {
    s32 temp_r1;

    temp_r1                         = (arg0 * 0xE4) + (s32) &data_022a3004;
    M2C_FIELD(temp_r1, s32 *, 0x28) = (s32) M2C_FIELD(temp_r1, s32 *, 0x1C);
    M2C_FIELD(temp_r1, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r1, s32 *, 0x20);
    M2C_FIELD(temp_r1, s32 *, 0x30) = (s32) M2C_FIELD(temp_r1, s32 *, 0x24);
}
