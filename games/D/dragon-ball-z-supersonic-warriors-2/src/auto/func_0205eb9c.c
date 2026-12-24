/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02008f2c(M2C_UNK, M2C_UNK, M2C_UNK, u16, s32); /* extern */
extern u8 data_020d6244;
extern void *data_020d6248;

s32 func_0205eb9c(void) {
    s16 temp_r3;

    if (data_020d6244 != 0xFF) {
        return 0;
    }
    temp_r3 = (M2C_FIELD(data_020d6248, s32 *, 0x30) * 0x18) + 0x54;
    return func_02008f2c(1, 0x28, 0xD8, (u16) (temp_r3 - 0xC), (s32) (u16) (temp_r3 + 0xC));
}
