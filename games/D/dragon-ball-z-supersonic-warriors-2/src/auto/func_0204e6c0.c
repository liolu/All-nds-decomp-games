/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001230();                         /* extern */
s32 func_02008f98();                                /* extern */
s32 func_02061e18();                                /* extern */
M2C_UNK func_02064cc4();                         /* extern */

s32 func_0204e6c0(void) {
    s32 temp_r0;

    if (func_02061e18() == 0) {
        return 0;
    }
    temp_r0 = func_02008f98() & 1;
    if (temp_r0 != 0) {
        func_02064cc4(temp_r0);
    }
    if (func_02001230(1) != 0) {
        func_02064cc4();
    }
    if (func_02001230(2) != 0) {
        func_02064cc4();
    }
    return 1;
}
