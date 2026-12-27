#include "m2c.h"

M2C_UNK func_ov002_02170f58();                      /* extern */

void func_02046a54(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x154) = arg1;
    func_ov002_02170f58();
    M2C_FIELD(arg0, s32 *, 0x168) = -1;
}
