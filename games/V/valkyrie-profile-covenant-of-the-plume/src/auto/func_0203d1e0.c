#include "m2c.h"

extern M2C_UNK data_020b585c;

void func_0203d1e0(s32 arg0) {
    if (M2C_FIELD(&data_020b585c, M2C_UNK(**)(), 0x30) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b585c, M2C_UNK(**)(), 0x30)(arg0);
}
