#include "m2c.h"

extern M2C_UNK data_ov006_02194f6c;

u8 func_ov006_02176f88(void) {
    if (M2C_FIELD(&data_ov006_02194f6c, u8 *, 0) == 6) {
        return 0x38U;
    }
    if ((M2C_FIELD(&data_ov006_02194f6c, u8 *, 0) == 1) && !(((u32) M2C_FIELD(&data_ov006_02194f6c, u32 *, 8) >> 4) & 2)) {
        return 0x37U;
    }
    return (u8) (M2C_FIELD(&data_ov006_02194f6c, u8 *, 0) + 0x31);
}
