/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02160a4c();                    /* extern */
M2C_UNK func_021612c4();                            /* extern */
s32 func_021612cc();                                /* extern */

void func_021609dc(s32 arg0) {
    if (func_021612cc() == 0) {
        func_021612c4();
    }
    func_02160a4c(arg0, 2);
}
