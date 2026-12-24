/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c3474();                 /* extern */

void func_020c3464(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 4) = arg1;
    if (arg1 == 0) {
        func_020c3474(arg0, 0);
    }
}
