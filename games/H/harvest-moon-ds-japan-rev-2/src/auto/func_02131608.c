/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021310f8();                                /* extern */
extern u16 data_022beba4;
extern M2C_UNK data_022bebec;

void func_02131608(s16 arg0) {
    s32 temp_r4;

    temp_r4 = (data_022beba4 * 0x18) + (s32) &data_022bebec;
    data_022beba4 += 1;
    M2C_FIELD(temp_r4, s16 *, 0x14) = arg0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = func_021310f8();
}
