/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ccf50();               /* extern */
extern M2C_UNK data_021156c4;

void func_020cc668(s32 arg0) {
    s32 temp_r4;

    if (M2C_FIELD(&data_021156c4, s32 *, 4) != 0) {
        temp_r4 = arg0 - 1;
        func_020ccf50(M2C_FIELD(&data_021156c4, s32 *, 4) + (temp_r4 << 5), 0, 0x1E);
        M2C_FIELD((M2C_FIELD(&data_021156c4, s32 *, 4) + (temp_r4 * 4)), s32 *, 0x1E0) = 0;
    }
}
