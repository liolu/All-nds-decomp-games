/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9cc8();                      /* extern */

u8 *func_020458f8(u8 *arg0) {
    if (*arg0 != 0) {
        func_01ff9cc8(arg0 + 4);
    }
    return arg0;
}
