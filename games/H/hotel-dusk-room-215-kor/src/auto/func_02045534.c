#include "m2c.h"

M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_0204556c;

void *func_02045534(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0), 0x14, 8, &func_0204556c);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
