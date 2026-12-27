#include "m2c.h"

s32 func_020358ec();                /* extern */
M2C_UNK func_ov002_02173c48();       /* extern */

void func_ov002_02173bd0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = func_020358ec(4, 5);
    func_ov002_02173c48(arg0, 0);
}
