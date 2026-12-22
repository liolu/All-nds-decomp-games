#include "m2c.h"

M2C_UNK func_0208040c();                         /* extern */

void *func_020a1a44(void *arg0, void *arg1) {
    func_0208040c(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    return arg0;
}
