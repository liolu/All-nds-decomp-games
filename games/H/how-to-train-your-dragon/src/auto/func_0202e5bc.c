/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202e5d8();                            /* extern */

s32 *func_0202e5bc(s32 *arg0, s32 *arg1) {
    if (arg0 != arg1) {
        func_0202e5d8();
        *arg0 = *arg1;
        *arg1 = 0x80000000;
    }
    return arg0;
}
