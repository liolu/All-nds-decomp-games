#include "m2c.h"

M2C_UNK func_0201d838();                 /* extern */

void func_0201dbbc(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4) {
    M2C_FIELD(arg0, s16 *, 0xC)                     = arg1;
    M2C_FIELD(arg0, s16 *, 0xE)                     = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 6) = arg3;
    func_0201d838(arg0, arg4);
}
