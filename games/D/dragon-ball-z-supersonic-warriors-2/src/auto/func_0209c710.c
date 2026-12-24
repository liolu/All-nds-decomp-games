/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d9384;

void func_0209c710(void) {
    u8 temp_r1;
    u8 temp_r1_2;

    if ((u32) M2C_FIELD(&data_020d9384, u8 *, 6) < 0x1AU) {
        return;
    }
    temp_r1                            = M2C_FIELD(&data_020d9384, u8 *, 7);
    M2C_FIELD(&data_020d9384, u8 *, 7) = (u8) M2C_FIELD(&data_020d9384, u8 *, 6);
    M2C_FIELD(&data_020d9384, u8 *, 6) = temp_r1;
    if ((u32) M2C_FIELD(&data_020d9384, u8 *, 8) < 0x1AU) {
        temp_r1_2                          = M2C_FIELD(&data_020d9384, u8 *, 7);
        M2C_FIELD(&data_020d9384, u8 *, 7) = (u8) M2C_FIELD(&data_020d9384, u8 *, 8);
        M2C_FIELD(&data_020d9384, u8 *, 8) = temp_r1_2;
    }
}
