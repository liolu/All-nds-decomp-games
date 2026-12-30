#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_020912f4;

void *func_02091624(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x10), 8, 8, &func_020912f4);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02004f08(arg0);
    return arg0;
}
