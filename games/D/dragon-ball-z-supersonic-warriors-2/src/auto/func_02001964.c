/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u8 func_02001a1c();                                 /* extern */
extern M2C_UNK data_020b5d98;
extern M2C_UNK data_020d5124;

u8 func_02001964(void) {
    u8 temp_r0;
    u8 temp_r2;

    temp_r2                            = M2C_FIELD(&data_020d5124, u8 *, 5);
    M2C_FIELD(&data_020d5124, u8 *, 5) = (u8) (temp_r2 - 1);
    if ((temp_r2 == 0) && (M2C_FIELD(&data_020d5124, s32 *, 0) == 0)) {
        M2C_FIELD(&data_020d5124, u8 *, 4) = func_02001a1c();
    }
    temp_r0                            = ((s8 *) &data_020b5d98)[M2C_FIELD(&data_020d5124, u8 *, 4)];
    M2C_FIELD(&data_020d5124, u8 *, 4) = (u8) (M2C_FIELD(&data_020d5124, u8 *, 4) + 1);
    return temp_r0;
}
