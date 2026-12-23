/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02090ac4();                    /* extern */
M2C_UNK func_02091214();                            /* extern */
s32 func_0209121c();                                /* extern */

void func_02090ca8(s32 arg0) {
    if (func_0209121c() == 0) {
        func_02091214();
    }
    func_02090ac4(arg0, 2);
}
