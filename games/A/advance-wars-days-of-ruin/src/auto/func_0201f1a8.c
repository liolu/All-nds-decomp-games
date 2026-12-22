#include "m2c.h"

s32 func_02006390();       /* extern */
extern M2C_UNK data_02138b04;

s32 func_0201f1a8(M2C_UNK arg0) {
    s32 sp0;

    if (func_02006390(&data_02138b04, &sp0, arg0) != 0) {
        return sp0;
    }
    return 0;
}
