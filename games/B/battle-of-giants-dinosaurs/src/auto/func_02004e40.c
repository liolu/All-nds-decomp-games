/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002050();                          /* extern */
extern void *data_020c1764;

s32 func_02004e40(void) {
    u8 temp_r0;

    if (func_02002050(data_020c1764) != 0) {
        if (M2C_FIELD(data_020c1764, u8 *, 0xC25) == 0) {
            return 1;
        }
        return 0;
    }
    temp_r0 = M2C_FIELD(data_020c1764, u8 *, 0x123C);
    if ((temp_r0 == 0) || (temp_r0 == 3) || (temp_r0 == 6)) {
        return 1;
    }
    return 0;
}
