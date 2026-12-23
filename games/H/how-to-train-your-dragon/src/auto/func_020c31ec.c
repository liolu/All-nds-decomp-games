/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c3014();                    /* extern */
M2C_UNK func_020c37e0();                            /* extern */
s32 func_020c37e8();                                /* extern */

void func_020c31ec(s32 arg0) {
    if (func_020c37e8() == 0) {
        func_020c37e0();
    }
    func_020c3014(arg0, 2);
}
