/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005d44();                      /* extern */

u8 *func_02075c58(u8 *arg0) {
    if (*arg0 != 0) {
        func_02005d44(arg0 + 4);
    }
    return arg0;
}
