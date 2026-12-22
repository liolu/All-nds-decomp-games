#include "m2c.h"

s32 func_020b2e78();     /* extern */
extern M2C_UNK data_0215bdf0;
extern M2C_UNK data_0215bdf8;

s32 func_0209deb0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020b2e78(arg0, arg1, &data_0215bdf0) != 0) {
        return 1;
    }
    if (func_020b2e78(arg0, arg1, &data_0215bdf8) != 0) {
        return 2;
    }
    return 0;
}
