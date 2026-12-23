/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b440();                       /* extern */
s32 func_0205bac8();                             /* extern */
extern M2C_UNK data_020c5ec0;
extern M2C_UNK func_02088dc4;

s32 func_0208944c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        if (func_0205bac8(M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
            return 0;
        }
        M2C_FIELD(arg0, u8 *, 5) = 0U;
        goto block_4;
    }
block_4:
    if ((M2C_FIELD(&data_020c5ec0, s32 *, 8) != 2) && (M2C_FIELD(&data_020c5ec0, s32 *, 8) != 1)) {
        M2C_FIELD(&data_020c5ec0, s32 *, 8) = 2;
    }
    if (func_0205b440(&func_02088dc4) != 2) {
        M2C_FIELD(&data_020c5ec0, s32 *, 8) = 1;
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 8) = 0;
    return 1;
}
