#include "m2c.h"

extern s32 data_ov006_021950e4;

void func_ov006_0218dc98(s32 arg0, s8 arg1) {
    M2C_FIELD((data_ov006_021950e4 + (arg0 << 6)), s8 *, 0x38) = arg1;
}
