/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0205a7dc();   /* extern */

void func_02058e58(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    func_0205a7dc(arg0, (s16) (M2C_FIELD(arg0, s16 *, 0x8C) + 0x14) + 0x14, (s16) (M2C_FIELD(arg0, s16 *, 0x8E) + 0x20) - 0x14,
                  0x64);
}
