/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201a3e8();                         /* extern */

void func_ov002_0225b5e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
        func_0201a3e8(M2C_FIELD(arg0, s32 *, 0xC));
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
}
