/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202df58();               /* extern */

s32 func_020c5b54(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) >= 4) {
        return 0;
    }
    func_0202df58((u16) M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    return 1;
}
