#include "m2c.h"

s32 func_ov006_02188ba0();                          /* extern */
s32 func_ov006_02188bd4();                       /* extern */
extern s32 data_ov006_02195068;

s32 func_ov006_0218a990(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov006_02188bd4(arg0 + 0xA);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD((data_ov006_02195068 + ((temp_r0 - 1) * 4)), s32 *, 0xAA0) = func_ov006_02188ba0();
    return 1;
}
