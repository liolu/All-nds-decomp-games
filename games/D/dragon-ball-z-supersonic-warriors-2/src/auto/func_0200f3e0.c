/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a03f8(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_020a4020(M2C_UNK *, s32, s32);         /* extern */
extern M2C_UNK data_020d5ee0;
extern M2C_UNK data_020d5f7c;

void func_0200f3e0(void) {
    if (!(M2C_FIELD(&data_020d5ee0, u16 *, 0xA2) & 1)) {
        return;
    }
    if (M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) & 1) {
        func_020a03f8(&data_020d5f7c, 0);
    } else {
        func_020a4020(&data_020d5f7c, M2C_FIELD(&data_020d5ee0, s32 *, 0xA8), M2C_FIELD(&data_020d5ee0, s32 *, 0xA4));
    }
    M2C_FIELD(&data_020d5ee0, u16 *, 0xA2) = (u16) (M2C_FIELD(&data_020d5ee0, u16 *, 0xA2) & ~1);
}
