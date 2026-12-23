/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02040c10();                                /* extern */
M2C_UNK func_02058a48();                            /* extern */

void func_02040c1c(void) {
    if (func_02040c10() == 0) {
        func_02058a48();
    }
}
