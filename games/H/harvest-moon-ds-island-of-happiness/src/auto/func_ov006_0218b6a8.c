#include "m2c.h"

s32 func_ov006_0218af6c(); /* extern */
extern M2C_UNK data_ov006_02195074;

void func_ov006_0218b6a8(s32 arg0, M2C_UNK arg1) {
    M2C_UNK sp0;

    *((M2C_UNK *) ((s8 *) &data_ov006_02195074 + (arg0 * 4))) = func_ov006_0218af6c(arg1, &sp0, 4);
}
