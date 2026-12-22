/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_0200be50();                            /* extern */
M2C_UNK func_0204f358();                            /* extern */

void func_0204f44c(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x104);
    switch ((s32) temp_r1) {                        /* irregular */
        case 0:
            return;
        case 4:
            func_02000e20(arg0, 0xB);
            return;
        case 11:
            func_0204f358();
            return;
        case 1:
            func_0200be50();
            return;
    }
}
