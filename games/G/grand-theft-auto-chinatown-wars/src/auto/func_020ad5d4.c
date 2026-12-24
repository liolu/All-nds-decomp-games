/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020caef0();                           /* extern */

u8 func_020ad5d4(s32 arg0, s32 arg1) {
    return M2C_FIELD(func_020caef0(arg1), u8 *, 0x2C);
}
