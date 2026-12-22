/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0201b844();                 /* extern */
s32 func_0201b8b8();                         /* extern */

s32 func_020ab9f8(void *arg0, M2C_UNK arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x10) == func_0201b8b8(arg1)) && (func_0201b844(arg1, arg0 + 0x14) != 0)) {
        return 1;
    }
    return 0;
}
