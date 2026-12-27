#include "m2c.h"

M2C_UNK func_02126a38(void *);                      /* extern */
M2C_UNK func_02126aac(void *);                      /* extern */

void func_020e95dc(void *arg0) {
    func_02126aac(arg0 + 0x10);
    if (M2C_FIELD(arg0, u8 *, 0x27) == 0) {
        M2C_FIELD(arg0, s8 *, 0x24) = 0;
        func_02126a38(arg0 + 0x10);
    }
    func_02126aac(arg0 + 0x3C);
    if (M2C_FIELD(arg0, u8 *, 0x53) == 0) {
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) (M2C_FIELD(arg0, u8 *, 0x3A) & ~1);
    }
}
