/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02008f2c(M2C_UNK, u16, u16, u16, s32);     /* extern */
extern u8 data_020d617c;
extern void *data_020d6180;

s32 func_02045f5c(void) {
    void *temp_r1;

    if (data_020d617c != 0xFF) {
        return 0xFF;
    }
    temp_r1 = data_020d6180 + (M2C_FIELD(data_020d6180, u16 *, 0x20C0) * 2);
    return func_02008f2c(1, M2C_FIELD(temp_r1, u16 *, 0x20A0), M2C_FIELD(temp_r1, u16 *, 0x20A8),
                         M2C_FIELD(temp_r1, u16 *, 0x20B0), (s32) M2C_FIELD(temp_r1, u16 *, 0x20B8));
}
