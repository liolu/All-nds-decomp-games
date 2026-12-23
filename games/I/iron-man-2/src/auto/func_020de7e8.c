/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020330fc();               /* extern */

s32 func_020de7e8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) >= 3) {
        return 0;
    }
    func_020330fc((u16) M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    return 1;
}
