/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02019ddc();                /* extern */
s32 func_020d1860();                                /* extern */
s32 func_020d1aa8();                                /* extern */
M2C_UNK func_020d1b10();                            /* extern */
M2C_UNK func_020d1be0();                            /* extern */
M2C_UNK func_020d2500();                            /* extern */

void func_020d17bc(void) {
    s32 temp_r0;

    if (func_020d1860() != 0) {
        func_020d1b10();
        func_020d2500();
        return;
    }
    temp_r0 = func_020d1aa8();
    if (temp_r0 != 0) {
        func_02019ddc(temp_r0, 0x20);
        return;
    }
    func_020d1be0();
}
