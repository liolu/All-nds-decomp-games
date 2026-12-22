/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_02055914(void) {
    void *temp_ip;

    temp_ip = data_020ca580 + 0x244D8;
    if (M2C_FIELD(data_020ca580, u8 *, 0x1BCE1) != 0) {
        return 0;
    }
    if (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x80103140) {
        return 0;
    }
    if (((M2C_FIELD(data_020ca580, u8 *, 0x1C) == 0) || (M2C_FIELD(data_020ca580, u8 *, 0x1D) == 0)) &&
        (M2C_FIELD(data_020ca580, u16 *, 0x621E) & 4) &&
        (M2C_FIELD(temp_ip, u8 *, 0x3E8) == M2C_FIELD(temp_ip, u8 *, 0x3E9))) {
        return 1;
    }
    return 0;
}
