#include "m2c.h"

s32 func_02072e3c();
s32 func_02072de4(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x306);
    switch (temp_r1) {
        case 0:
            if (func_02072e3c(arg0, 0) != 0) {
                M2C_FIELD(arg0, u8 *, 0x306) = 1U;
            }
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 0x305) = (u8) M2C_FIELD(arg0, u8 *, 0x308);
            M2C_FIELD(arg0, u8 *, 0x306) = 0U;
            return 1;
    }
    return 0;
}
