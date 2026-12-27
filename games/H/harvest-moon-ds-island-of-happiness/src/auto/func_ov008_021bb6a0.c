#include "m2c.h"

M2C_UNK func_0201a91c();                      /* extern */
M2C_UNK func_0201b120();                      /* extern */
M2C_UNK func_0201b1a4();                      /* extern */

void func_ov008_021bb6a0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1000) != 0xFF) {
        return;
    }
    func_0201b120(arg0 + 0x1BF8);
    M2C_FIELD(arg0, s32 *, 0x1C10) = 1;
    func_0201b1a4(arg0 + 0x1BF8);
    if (M2C_FIELD(arg0, s32 *, 0x1BA4) == 0) {
        return;
    }
    func_0201a91c(arg0 + 0x1B38);
}
