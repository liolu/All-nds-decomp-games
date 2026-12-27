#include "m2c.h"

M2C_UNK func_020ea17c(void *, s32);                 /* extern */
M2C_UNK func_020ea1a8(void *, s32);                 /* extern */

void func_0210c320(void *arg0) {
    func_020ea17c(arg0, M2C_FIELD(arg0, s32 *, 0x10));
    func_020ea1a8(arg0, M2C_FIELD(arg0, s32 *, 0x14));
}
