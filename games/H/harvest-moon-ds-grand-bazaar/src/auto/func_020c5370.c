#include "m2c.h"

M2C_UNK func_020c53b4();                      /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */

void func_020c5370(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020c6aa8();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_020c53b4(arg0 + 0x9C);
    }
    func_020c6abc(temp_r4);
}
