#include "m2c.h"

extern M2C_UNK data_ov005_0218dac0;

void func_ov005_021742a4(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x80) = arg0;
    M2C_FIELD(&data_ov005_0218dac0, s16 *, 0x84) = arg1;
}
