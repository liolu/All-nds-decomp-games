#include "m2c.h"

s32 func_0206b240();                                /* extern */
M2C_UNK func_020735f0();         /* extern */

void func_0207379c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x158);
    if (func_0206b240() != 0) {
        return;
    }
    func_020735f0(arg0, arg0 + 0xD0, temp_r4);
}
