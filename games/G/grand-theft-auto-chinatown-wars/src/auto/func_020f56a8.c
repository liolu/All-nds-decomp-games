/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200843c();                          /* extern */
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021ee310;
extern void *data_027e06f8;

s32 func_020f56a8(void) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4                            = (s8) M2C_FIELD(&data_021ee310, s8 *, 1) >> 3;
    M2C_FIELD(&data_021ee310, s8 *, 1) = (s8) (M2C_FIELD(&data_021ee310, s8 *, 1) - 2);
    if ((s32) M2C_FIELD(&data_021ee310, s8 *, 1) <= 0) {
        M2C_FIELD(&data_021ee310, s8 *, 1) = 0;
    } else {
        temp_r5 = data_027e06f8;
        if ((temp_r5 != NULL) &&
            ((M2C_FIELD(temp_r5, u8 *, 0xECB) != 0) || (func_0200843c(temp_r5 + 0xE94) != 0) ||
             (((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) > 3) && (M2C_FIELD(temp_r5, u8 *, 0xDF1) != 0)))) {
            M2C_FIELD(&data_021ee310, s8 *, 1) = 0;
        }
    }
    return temp_r4;
}
