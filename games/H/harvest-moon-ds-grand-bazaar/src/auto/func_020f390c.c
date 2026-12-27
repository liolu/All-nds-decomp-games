#include "m2c.h"

M2C_UNK func_020c5370();                      /* extern */
M2C_UNK func_020c5b90();                      /* extern */
M2C_UNK func_020c5c14();                      /* extern */

void func_020f390c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1000) != 0xFF) {
        return;
    }
    func_020c5b90(arg0 + 0x1BF8);
    M2C_FIELD(arg0, s32 *, 0x1C10) = 1;
    func_020c5c14(arg0 + 0x1BF8);
    if (M2C_FIELD(arg0, s32 *, 0x1BA4) == 0) {
        return;
    }
    func_020c5370(arg0 + 0x1B38);
}
