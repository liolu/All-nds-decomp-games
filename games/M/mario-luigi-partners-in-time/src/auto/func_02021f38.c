/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020211fc();             /* extern */
M2C_UNK func_020214ec(); /* extern */

void func_02021f38(void *arg0) {
    func_020214ec(arg0, 0, arg0 + 0x18, M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x5C),
                  M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x60));
    func_020211fc(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40000);
}
