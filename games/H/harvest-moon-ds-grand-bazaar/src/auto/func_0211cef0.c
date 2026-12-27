#include "m2c.h"

s32 func_020037d4();                    /* extern */
extern M2C_UNK data_02154c50;

s32 func_0211cef0(M2C_UNK arg0) {
    if ((func_020037d4(arg0, M2C_FIELD(&data_02154c50, s32 *, 0x7C)) == 0) ||
        (func_020037d4(arg0, M2C_FIELD(&data_02154c50, s32 *, 0x80)) == 0)) {
        return 1;
    }
    return 0;
}
