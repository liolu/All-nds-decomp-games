#include "m2c.h"

M2C_UNK func_02077c64();                            /* extern */
M2C_UNK func_02077c78();                            /* extern */
s32 func_020d4cb0();                                /* extern */
M2C_UNK func_020d4cc8();                         /* extern */
s32 func_020d4cd4();                                /* extern */

void func_020d4c50(void) {
    s32 temp_r0;

    temp_r0 = func_020d4cd4();
    if (temp_r0 == 0) {
        return;
    }
    if (func_020d4cb0() == 0) {
        return;
    }
    func_02077c64();
    func_02077c78();
    func_020d4cc8(temp_r0);
}
