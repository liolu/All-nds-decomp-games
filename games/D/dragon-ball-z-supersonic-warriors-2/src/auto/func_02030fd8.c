/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020271fc(u8, M2C_UNK);                   /* extern */

s32 func_02030fd8(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x261) != 0) {
        return 0;
    }
    temp_r0 = func_020271fc((u8) ((M2C_FIELD(arg0, u8 *, 0x1A) + 1) & 1), 0xD);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s16 *, 0x24A) != 0)) {
        return 1;
    }
    temp_r0_2 = func_020271fc((u8) ((M2C_FIELD(arg0, u8 *, 0x1A) + 1) & 1), 0xE);
    if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, s16 *, 0x24A) != 0)) {
        return 1;
    }
    if (func_020271fc((u8) ((M2C_FIELD(arg0, u8 *, 0x1A) + 1) & 1), 0x1D) != NULL) {
        return 1;
    }
    return 0;
}
