#include "m2c.h"

M2C_UNK func_020af098();    /* extern */
M2C_UNK func_020af0a8();        /* extern */

void func_020130f0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_020af0a8(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_020af098(arg0 + 0x5C, arg1, arg2);
}
