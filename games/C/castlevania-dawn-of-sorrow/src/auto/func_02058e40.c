/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02056368();                                /* extern */
M2C_UNK func_020582c8();                            /* extern */

s32 func_02058e40(void) {
    s32 temp_r0;

    temp_r0 = func_02056368();
    if (temp_r0 != 0) {
        func_020582c8();
    }
    return temp_r0;
}
