/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007404();                                /* extern */
M2C_UNK func_02017558();                         /* extern */

void func_02017544(s32 arg0) {
    if (func_02007404() != 0) {
        func_02017558(arg0);
    }
}
