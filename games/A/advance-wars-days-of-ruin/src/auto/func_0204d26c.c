#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
s32 func_02068adc();        /* extern */
extern M2C_UNK data_020fd7f0;
extern M2C_UNK data_020fd864;
extern M2C_UNK data_020fd998;
extern M2C_UNK data_020fd99c;

s32 func_0204d26c(void *arg0) {
    s32 sp0;

    if (M2C_FIELD(arg0, s32 *, 0x120) == 0) {
        func_020640a8(&data_020fd998, &data_020fd864, &data_020fd7f0, 0x321);
    }
    if (func_02068adc(arg0 + 0x114, &data_020fd99c, &sp0) != 1) {
        return -1;
    }
    return sp0;
}
