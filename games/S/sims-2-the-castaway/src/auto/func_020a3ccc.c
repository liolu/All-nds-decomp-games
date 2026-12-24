#include "m2c.h"

M2C_UNK func_020a3a30(s32);                         /* extern */

void *func_020a3ccc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020a3a30(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
