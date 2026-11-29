#include "m2c.h"

M2C_UNK func_ov115_020e7754();                      /* extern */
s32 func_ov115_020e7788();                          /* extern */
s32 func_ov115_020e7c8c();                          /* extern */

s32 func_ov115_020e7884(void) {
    if (func_ov115_020e7788() == 0) {
        return 0;
    }
    if (func_ov115_020e7c8c() == 0) {
        return 0;
    }
    func_ov115_020e7754();
    return 1;
}
