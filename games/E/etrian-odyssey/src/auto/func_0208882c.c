#include "m2c.h"

s32 func_02088d64();                                /* extern */

void func_0208882c(void *arg0) {
    M2C_UNK (*temp_r1_2)(void *);
    s32 temp_r1;

    if ((M2C_FIELD(arg0, M2C_UNK(**)(void *), 0xC) != NULL) &&
        (temp_r1 = M2C_FIELD(arg0, s32 *, 0x20), ((temp_r1 & 4) != 4)) && ((temp_r1 & 0x10) != 0x10)) {
        if (func_02088d64() != 0) {
            M2C_FIELD(arg0, M2C_UNK(**)(void *), 0xC)(arg0 + 0x30);
        }
    }
    temp_r1_2 = M2C_FIELD(arg0, M2C_UNK(**)(void *), 8);
    if ((temp_r1_2 != NULL) && ((M2C_FIELD(arg0, s32 *, 0x20) & 2) != 2)) {
        temp_r1_2(arg0 + 0x30);
    }
}
