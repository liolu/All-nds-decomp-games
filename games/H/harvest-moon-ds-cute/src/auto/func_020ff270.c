#include "m2c.h"

M2C_UNK func_020dc6a0(void *, s32);                 /* extern */
M2C_UNK func_020dc6cc(void *, s32);                 /* extern */

void func_020ff270(void *arg0) {
    func_020dc6a0(arg0, M2C_FIELD(arg0, s32 *, 0x10));
    func_020dc6cc(arg0, M2C_FIELD(arg0, s32 *, 0x14));
}
