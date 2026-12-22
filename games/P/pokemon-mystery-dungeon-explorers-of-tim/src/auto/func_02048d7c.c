/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02048d40();                                /* extern */
extern M2C_UNK data_020a92b0;

void func_02048d7c(void) {
    if ((M2C_FIELD(&data_020a92b0, s16 *, 0) != (M2C_FIELD(&data_020a92b0, s16 *, 2) + 1)) && (func_02048d40() != 0)) {
        M2C_FIELD(&data_020a92b0, s16 *, 0) = (s16) (M2C_FIELD(&data_020a92b0, s16 *, 2) + 1);
        return;
    }
    M2C_FIELD(&data_020a92b0, s16 *, 0) = (s16) M2C_FIELD(&data_020a92b0, s16 *, 2);
}
