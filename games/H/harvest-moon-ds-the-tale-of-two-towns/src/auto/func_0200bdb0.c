/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200bdf0();                            /* extern */
M2C_UNK func_0200be34();                            /* extern */
M2C_UNK func_0200be78();                            /* extern */
M2C_UNK func_0200bebc();                            /* extern */

void func_0200bdb0(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0200bdf0();
            return;
        case 1:
            func_0200be34();
            return;
        case 2:
            func_0200be78();
            return;
        default:
            func_0200bebc();
            return;
    }
}
