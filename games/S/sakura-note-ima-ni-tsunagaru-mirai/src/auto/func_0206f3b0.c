#include "m2c.h"

extern M2C_UNK data_020a3e0c;
extern M2C_UNK data_021bae9c;

void func_0206f3b0(s16 arg0) {
    if (arg0 == 0xFFFF) {
        return;
    }
    M2C_FIELD(&data_020a3e0c, s16 *, 2)    = arg0;
    M2C_FIELD(&data_021bae9c, s16 *, 0x32) = arg0;
}
