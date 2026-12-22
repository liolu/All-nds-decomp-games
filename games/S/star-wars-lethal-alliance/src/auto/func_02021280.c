#include "m2c.h"

M2C_UNK func_02022ec4();                /* extern */
M2C_UNK func_020262a4();                         /* extern */

void func_02021280(void *arg0, M2C_UNK arg1) {
    func_020262a4(M2C_FIELD(arg0, s32 *, 0x3C));
    func_02022ec4(M2C_FIELD(arg0, s32 *, 0x38), arg1);
}
