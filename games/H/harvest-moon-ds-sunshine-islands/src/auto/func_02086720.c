#include "m2c.h"

M2C_UNK func_02075124();                            /* extern */
M2C_UNK func_02085ce0();                /* extern */

void func_02086720(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_02075124();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 == 0) {
        return;
    }
    func_02085ce0(temp_r0, arg1);
}
