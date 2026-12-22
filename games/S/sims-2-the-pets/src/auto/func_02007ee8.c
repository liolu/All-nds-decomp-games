/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007f44(); /* extern */
M2C_UNK func_0202461c(); /* extern */

s32 func_02007ee8(void *arg0) {
    if (((u32) M2C_FIELD(arg0, u16 *, 0x14C) < 0x1EU) && ((s32) M2C_FIELD(arg0, s32 *, 0x190) < 0xA000)) {
        func_02007f44(arg0, 0xFFFFFCCD, 1, 1);
        func_0202461c(3, M2C_FIELD(arg0, s32 *, 0x408), 0x7F, 0);
        return 1;
    }
    return 0;
}
