#include "m2c.h"

M2C_UNK func_020c4120();                         /* extern */

s32 func_021379d0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020c4120(M2C_FIELD(arg0, s32 *, 0xA4) + arg3);
    return arg2;
}
