/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02009fc8();                                /* extern */

void func_0213605c(s32 *arg0) {
    if (func_02009fc8() == 0) {
        *arg0 = 3;
        return;
    }
    *arg0 = 2;
}
