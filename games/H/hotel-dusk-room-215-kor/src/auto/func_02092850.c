#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */

void func_02092850(void *arg0) {
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x2D4));
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}
