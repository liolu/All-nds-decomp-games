#include "m2c.h"

M2C_UNK func_020073e4();             /* extern */

void func_020079a4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_020073e4(arg0, 3);
}
