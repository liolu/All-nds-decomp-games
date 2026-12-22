/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02013544();                      /* extern */
M2C_UNK func_02014b88();                            /* extern */

void func_02013584(void *arg0) {
    func_02014b88();
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x100;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    func_02013544(arg0);
}
