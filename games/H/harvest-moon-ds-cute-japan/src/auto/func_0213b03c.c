/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0213aaec();                                /* extern */
extern u16 data_022eb9b8;
extern M2C_UNK data_022eba00;

void func_0213b03c(s16 arg0) {
    s32 temp_r4;

    temp_r4 = (data_022eb9b8 * 0x18) + (s32) &data_022eba00;
    data_022eb9b8 += 1;
    M2C_FIELD(temp_r4, s16 *, 0x14) = arg0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = func_0213aaec();
}
