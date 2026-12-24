/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020caef0();                           /* extern */

s32 func_020aa3c4(s32 arg0, s32 arg1) {
    return M2C_FIELD(func_020caef0(arg1), s32 *, 0x28);
}
