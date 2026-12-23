/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020544c4();                                /* extern */

s32 func_0206bafc(s32 arg0, u32 arg1) {
    if (func_020544c4() >= arg1) {
        return 1;
    }
    return 0;
}
