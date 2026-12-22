/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020566c0();                            /* extern */
s32 func_020567bc();                         /* extern */
M2C_UNK func_0205680c();                            /* extern */
s32 func_02056884();                                /* extern */

s32 func_02056398(void) {
    if (func_02056884() == 0) {
        func_0205680c();
        return 0;
    }
    if (func_020567bc(0) == 0) {
        func_020566c0();
        return 0;
    }
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    return 1;
}
