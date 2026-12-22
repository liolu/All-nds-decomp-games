#include "m2c.h"

extern M2C_UNK data_020ec180;

s32 func_0207aca0(void) {
    if (M2C_FIELD(&data_020ec180, M2C_UNK(**)(), 4) != NULL) {
        M2C_FIELD(&data_020ec180, M2C_UNK(**)(), 4)();
    }
    return 1;
}
