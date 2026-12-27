#include "m2c.h"

M2C_UNK func_02044834();                         /* extern */

void func_ov002_021a69d8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x25) = arg1;
    func_02044834(M2C_FIELD(arg0, s32 *, 0x1C));
}
