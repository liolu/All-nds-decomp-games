#include "m2c.h"

M2C_UNK func_0209a7e8();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_0204ca44;

void *func_0204ca48(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 4), 8, 8, &func_0204ca44);
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_0209a7e8(arg0);
    return arg0;
}
