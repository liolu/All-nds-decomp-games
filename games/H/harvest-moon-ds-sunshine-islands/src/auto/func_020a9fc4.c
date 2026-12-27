#include "m2c.h"

s32 func_020a54a0();        /* extern */
s32 func_ov002_02170fc8();                          /* extern */
s32 func_ov002_02181ea4();              /* extern */
s32 func_ov002_021870d8();                          /* extern */

s32 func_020a9fc4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5F0) != 0) && (func_ov002_021870d8() != 0)) {
        return 1;
    }
    if (func_020a54a0(arg0, arg1, arg2) == 0) {
        return 1;
    }
    if ((func_ov002_02181ea4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5F0), arg2) != -1) &&
        (func_ov002_02170fc8() != 0)) {
        return 1;
    }
    return 0;
}
