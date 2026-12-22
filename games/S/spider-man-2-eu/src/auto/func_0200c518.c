/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200b7f0();                             /* extern */
s32 func_0200be88();                             /* extern */
M2C_UNK func_0201f36c();                      /* extern */

void func_0200c518(void *arg0) {
    if (func_0200b7f0(arg0 + 0x1C) == 0) {
        return;
    }
    if (func_0200be88(arg0 + 0x1C) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == M2C_FIELD(arg0, s32 *, 0x14)) {
        return;
    }
    func_0201f36c(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
}
