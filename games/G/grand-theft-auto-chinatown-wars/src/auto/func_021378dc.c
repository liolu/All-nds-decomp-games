/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fb340;

void func_021378dc(s32 arg0) {
    M2C_UNK (*temp_r1)(s32);
    void *temp_r2;

    temp_r2 = (M2C_UNK *) ((s8 *) &data_021fb340 + (0xC * (u8) arg0));
    if ((u8) (arg0 >> 8) == M2C_FIELD(temp_r2, u8 *, 8)) {
        temp_r1 = M2C_FIELD(temp_r2, M2C_UNK(**)(s32), 0);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(temp_r2, s32 *, 4));
        }
    }
}
