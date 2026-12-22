#include "m2c.h"

s32 func_02021464();              /* extern */
extern M2C_UNK data_02138b30;

s32 func_020214dc(M2C_UNK arg0) {
    if (func_02021464(&data_02138b30, arg0) != 0) {
        return 1;
    }
    return 0;
}
