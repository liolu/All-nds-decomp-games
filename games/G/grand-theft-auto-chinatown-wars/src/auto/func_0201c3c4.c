/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02102884();                            /* extern */

void func_0201c3c4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        func_02102884();
        M2C_FIELD(arg0, u8 *, 5) = 0U;
    }
}
