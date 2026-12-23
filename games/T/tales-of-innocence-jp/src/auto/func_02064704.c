/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
s32 func_02014cd8();                        /* extern */
M2C_UNK func_0205ba88();                            /* extern */

void func_02064704(void) {
    func_02011b48();
    if (func_02014cd8(func_02011b60(), 3) == 0) {
        do {
            func_0205ba88();
            func_02011b48();
        } while (func_02014cd8(func_02011b60(), 3) == 0);
    }
}
