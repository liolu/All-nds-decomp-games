#include "m2c.h"

M2C_UNK func_020537ec(void *, s32);
s32 func_02053848(void *, s32);
s32 func_02054424(s32);
M2C_UNK func_02054638();

s32 func_020546cc(void *arg0) {
    func_020537ec(arg0, func_02053848(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02054424(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02054638();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
