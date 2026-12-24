/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201165c(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0201f8e4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
        return;
    }
    func_0201165c(arg0 + 0x124, 0, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x1A) != 0) {
        M2C_FIELD(arg0, u16 *, 0xE)  = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 2);
        M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u16 *, 0x12) | 1);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + M2C_FIELD(arg0, s16 *, 0x28));
}
