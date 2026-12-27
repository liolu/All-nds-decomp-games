#include "m2c.h"

M2C_UNK func_020e9760();                            /* extern */
M2C_UNK func_020e9e30();                            /* extern */
extern void *data_0227e34c;

s32 func_020e9eb0(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_0227e34c, u8 *, 0xA90);
    if ((temp_r0 != 1) && (temp_r0 != 0x1A) && (temp_r0 != 0x1D)) {
        return 0;
    }
    func_020e9e30();
    func_020e9760();
    M2C_FIELD(data_0227e34c, u8 *, 0xA90) = 2U;
    return 1;
}
