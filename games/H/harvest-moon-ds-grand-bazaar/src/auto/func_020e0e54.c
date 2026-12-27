/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d25d8();                     /* extern */
s32 func_020e0cd0();                                /* extern */
s32 func_020ecaec();                         /* extern */

void func_020e0e54(void) {
    if (func_020ecaec(2) != 0) {
        func_020d25d8(0);
        return;
    }
    if (func_020e0cd0() == 0) {
        return;
    }
    func_020d25d8(0);
}
