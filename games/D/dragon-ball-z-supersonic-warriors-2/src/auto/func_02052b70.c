/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02008f2c(M2C_UNK, M2C_UNK, M2C_UNK, u16, s32); /* extern */
extern u8 data_020d61d4;
extern void *data_020d61d8;

s32 func_02052b70(void) {
    s16 temp_r3;

    if (data_020d61d4 != 0xFF) {
        return 0;
    }
    temp_r3 = (M2C_FIELD(data_020d61d8, s32 *, 0x38) * 0x18) + 0x48;
    return func_02008f2c(1, 0x28, 0xD8, (u16) (temp_r3 - 0xC), (s32) (u16) (temp_r3 + 0xC));
}
