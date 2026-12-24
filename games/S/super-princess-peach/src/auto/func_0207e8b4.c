#include "m2c.h"

M2C_UNK func_02092ebc(void *);                      /* extern */

void func_0207e8b4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    func_02092ebc(arg0 + 4);
}
