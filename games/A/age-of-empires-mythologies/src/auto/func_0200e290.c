/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002d24();                                /* extern */
M2C_UNK func_0200e2ac();                         /* extern */

void func_0200e290(s32 arg0) {
    if (func_02002d24() != 0) {
        func_0200e2ac(arg0);
    }
}
