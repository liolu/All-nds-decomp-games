#include "m2c.h"

s32 func_0201b518();                  /* extern */
M2C_UNK func_0201b534();              /* extern */

void func_02053d8c(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x110) - arg1;
    M2C_FIELD(arg0, s32 *, 0x110) = temp_r1;
    if (temp_r1 > 0) {
        return;
    }
    if (func_0201b518(arg0, arg0 + 0x174) != 0) {
        return;
    }
    func_0201b534(arg0, arg0 + 0x174);
}
