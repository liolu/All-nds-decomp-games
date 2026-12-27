/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d25d8();                     /* extern */
s32 func_020ecaec();                         /* extern */

void func_020d9744(void) {
    if (func_020ecaec(1) != 0) {
        func_020d25d8(1);
    }
    if (func_020ecaec(2) == 0) {
        return;
    }
    func_020d25d8(0);
}
