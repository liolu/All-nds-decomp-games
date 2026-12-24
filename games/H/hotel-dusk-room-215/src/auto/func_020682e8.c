#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */
M2C_UNK func_020682cc();                      /* extern */

void func_020682e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_02004f30();
    func_020682cc(arg0);
}
