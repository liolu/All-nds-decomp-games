#include "m2c.h"

M2C_UNK func_02018d74();                            /* extern */

void func_02018dd4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_02018d74();
}
