#include "m2c.h"

extern M2C_UNK data_ov006_02194f6c;

void func_ov006_02176ef4(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov006_02194f6c, s32 *, 0x18) = arg0;
    M2C_FIELD(&data_ov006_02194f6c, s32 *, 0x1C) = arg1;
}
