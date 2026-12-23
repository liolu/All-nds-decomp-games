/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208b3f8();                        /* extern */
void *func_020d8508();                           /* extern */

s32 func_0208b4ec(s32 arg0) {
    if ((s32) M2C_FIELD(func_020d8508(), s32 *, 0x30) >= 0) {
        return 0;
    }
    return func_0208b3f8(arg0, func_020d8508(arg0) + 0x20);
}
