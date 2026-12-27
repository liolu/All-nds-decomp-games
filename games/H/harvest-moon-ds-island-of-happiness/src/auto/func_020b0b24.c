#include "m2c.h"

M2C_UNK func_020456bc();                         /* extern */
M2C_UNK func_020b0b48();                            /* extern */

void func_020b0b24(void *arg0) {
    func_020b0b48();
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return;
    }
    func_020456bc(M2C_FIELD(arg0, s32 *, 0));
}
