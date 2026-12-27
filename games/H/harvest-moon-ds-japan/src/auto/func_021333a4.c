/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02132e80();                                /* extern */
extern u16 data_022c07a4;
extern M2C_UNK data_022c07ec;

void func_021333a4(s16 arg0) {
    s32 temp_r4;

    temp_r4 = (data_022c07a4 * 0x18) + (s32) &data_022c07ec;
    data_022c07a4 += 1;
    M2C_FIELD(temp_r4, s16 *, 0x14) = arg0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = func_02132e80();
}
