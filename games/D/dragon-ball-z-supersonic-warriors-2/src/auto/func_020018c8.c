/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u8 func_02001a1c();                                 /* extern */
extern M2C_UNK data_020b5d98;
extern M2C_UNK data_020d5124;

s32 func_020018c8(void) {
    u8 temp_ip;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 temp_r3;
    u8 temp_r4;

    temp_r2_2                          = M2C_FIELD(&data_020d5124, u8 *, 5);
    M2C_FIELD(&data_020d5124, u8 *, 5) = (u8) (temp_r2_2 - 1);
    if ((temp_r2_2 == 0) && (M2C_FIELD(&data_020d5124, s32 *, 0) == 0)) {
        M2C_FIELD(&data_020d5124, u8 *, 4) = func_02001a1c();
    }
    temp_r2                            = M2C_FIELD(&data_020d5124, u8 *, 4);
    M2C_FIELD(&data_020d5124, u8 *, 4) = (u8) (temp_r2 + 1);
    temp_r3                            = M2C_FIELD(&data_020d5124, u8 *, 4);
    M2C_FIELD(&data_020d5124, u8 *, 4) = (u8) (temp_r3 + 1);
    temp_r4                            = M2C_FIELD(&data_020d5124, u8 *, 4);
    M2C_FIELD(&data_020d5124, u8 *, 4) = (u8) (temp_r4 + 1);
    temp_ip                            = ((u8 *) &data_020b5d98)[M2C_FIELD(&data_020d5124, u8 *, 4)];
    M2C_FIELD(&data_020d5124, u8 *, 4) = (u8) (M2C_FIELD(&data_020d5124, u8 *, 4) + 1);
    return temp_ip | ((((u8 *) &data_020b5d98)[temp_r3] << 0x18) | (((u8 *) &data_020b5d98)[temp_r2] << 0x10) |
                      (((u8 *) &data_020b5d98)[temp_r4] << 8));
}
