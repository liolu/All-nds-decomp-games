/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200dc58(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
extern u8 data_020d2378;

void func_02042914(void *arg0) {
    u16 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (data_020d2378 != 0xFF) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r4, u16 *, 0);
    if ((u32) temp_r0 < 5U) {
        M2C_FIELD(temp_r4, u16 *, 0) = (u16) (temp_r0 + 1);
        return;
    }
    M2C_FIELD(temp_r4, u16 *, 0) = 0U;
    func_0200dc58(0x33, temp_r4 + 4 + (M2C_FIELD(temp_r4, u16 *, 2) << 5), 0x40, 0x20);
    M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) + 1);
    if ((u32) M2C_FIELD(temp_r4, u16 *, 2) >= 8U) {
        M2C_FIELD(temp_r4, u16 *, 2) = 0U;
    }
}
