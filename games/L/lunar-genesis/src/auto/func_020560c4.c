/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020560c4(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if (arg0 <= 0xE5) {
        if (arg0 < 0xE5) {
            if (arg0 <= 6) {
                if (arg0 != 6) {

                } else {
                    goto block_16;
                }
            } else if ((arg0 <= 0xDE) && (arg0 >= 0xD8)) {
                if ((arg0 != 0xD8) && (arg0 != 0xDC) && (arg0 != 0xDE)) {

                } else {
                    goto block_16;
                }
            }
        } else {
            goto block_16;
        }
    } else if (arg0 <= 0xF5) {
        if ((arg0 < 0xF5) && (arg0 != 0xEE)) {

        } else {
            goto block_16;
        }
    } else if (arg0 == 0x11C) {
    block_16:
        var_r1 = 1;
    }
    return var_r1;
}
