/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011ba4();                            /* extern */
M2C_UNK func_020271dc();                            /* extern */

void func_02027178(u16 *arg0) {
    if (*arg0 == 0x21) {
        func_02011b48();
        func_02011ba4();
        func_020271dc();
    }
}
