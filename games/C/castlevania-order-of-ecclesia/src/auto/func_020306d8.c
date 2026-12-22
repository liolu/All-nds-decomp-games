#include "m2c.h"

M2C_UNK func_020306a4();                            /* extern */

void func_020306d8(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x80) = arg2;
    func_020306a4();
}
