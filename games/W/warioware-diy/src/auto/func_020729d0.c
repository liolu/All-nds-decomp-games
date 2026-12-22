#include "m2c.h"

s32 func_020ab570();                    /* extern */
extern M2C_UNK data_020c6b8c;

s32 func_020729d0(M2C_UNK arg0) {
    if ((func_020ab570(arg0, M2C_FIELD(&data_020c6b8c, s32 *, 0x7C)) == 0) ||
        (func_020ab570(arg0, M2C_FIELD(&data_020c6b8c, s32 *, 0x80)) == 0)) {
        return 1;
    }
    return 0;
}
