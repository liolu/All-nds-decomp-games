#include "m2c.h"

s32 func_02082d64();              /* extern */
s32 func_020838fc();              /* extern */
s32 func_020964c8();     /* extern */
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02113544;

s32 func_0206ee28(void *arg0) {
    if ((func_02082d64(&data_0210f110, 0) == 0) || (func_02082d64(&data_0210f110, 1) == 0)) {
        return 0;
    }
    if (func_020838fc(&data_0210f110, 1) == 0) {
        return 0;
    }
    if (func_020964c8(&data_02113544, 1, 2) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x304) == 0) {
        return 1;
    }
    return 0;
}
