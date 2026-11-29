#include "m2c.h"

M2C_UNK func_ov115_020e2840();                      /* extern */
s32 func_ov115_020e2874();                          /* extern */
s32 func_ov115_020e2d78();                          /* extern */

s32 func_ov115_020e2970(void) {
    if (func_ov115_020e2874() == 0) {
        return 0;
    }
    if (func_ov115_020e2d78() == 0) {
        return 0;
    }
    func_ov115_020e2840();
    return 1;
}
