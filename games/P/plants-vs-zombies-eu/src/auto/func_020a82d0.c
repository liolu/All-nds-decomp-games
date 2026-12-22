/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020a6c00();                            /* extern */

void func_020a82d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0x85;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_020a6c00();
}
