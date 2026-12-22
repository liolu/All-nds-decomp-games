#include "m2c.h"

s32 func_0202d694();                         /* extern */
M2C_UNK func_0207cdbc();                            /* extern */
M2C_UNK func_0207d194();                         /* extern */

void func_02077030(void *arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0x34) == 1) && (M2C_FIELD(arg0, s32 *, 0x30) == 0)) {
        temp_r0 = func_0202d694(0x80);
        if (temp_r0 != 0) {
            func_0207cdbc();
        }
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        func_0207d194(temp_r0);
    }
}
