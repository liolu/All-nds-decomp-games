#include "m2c.h"

M2C_UNK func_020c5030();                 /* extern */
M2C_UNK func_020c526c();                 /* extern */

void func_020c48ec(void *arg0) {
    func_020c5030(M2C_FIELD(arg0, s32 *, 0x34), arg0);
    func_020c526c(M2C_FIELD(arg0, s32 *, 0x38), arg0);
}
