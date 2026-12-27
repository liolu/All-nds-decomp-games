#include "m2c.h"

s32 func_ov006_0218db80(); /* extern */
extern void *data_ov006_0219507c;
extern M2C_UNK func_ov006_0218bc20;

s32 func_ov006_0218bbc8(s16 arg0) {
    void *temp_r4;

    temp_r4 = data_ov006_0219507c;
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0) = func_ov006_0218db80(1, &func_ov006_0218bc20, temp_r4, 0xC8);
    M2C_FIELD(temp_r4, s16 *, 4) = 0;
    M2C_FIELD(temp_r4, s16 *, 6) = arg0;
    M2C_FIELD(temp_r4, s8 *, 9)  = 1;
    return 1;
}
