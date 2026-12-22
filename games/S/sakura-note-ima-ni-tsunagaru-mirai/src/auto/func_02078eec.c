#include "m2c.h"

M2C_UNK func_020761f4();                            /* extern */
M2C_UNK func_02078b48();                      /* extern */

void func_02078eec(void *arg0) {
    s32 temp_r0;

    func_020761f4();
    if (M2C_FIELD(arg0, s32 *, 0x418) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x37C);
    if (temp_r0 <= 0) {
        return;
    }
    if (temp_r0 >= 8) {
        return;
    }
    func_02078b48(arg0);
}
