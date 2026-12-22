/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdf80();                    /* extern */
extern M2C_UNK data_020f8d08;

void func_020c30d0(void *arg0) {
    M2C_UNK (*temp_r4)(s32, s32, s32);

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020f8d08 + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_020cdf80(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    temp_r4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
}
