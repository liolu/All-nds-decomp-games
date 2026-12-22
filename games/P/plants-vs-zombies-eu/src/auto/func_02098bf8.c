/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02098bf8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r1 == 6) {
        return 0;
    }
    if (temp_r1 == 9) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x60) & 0xD3)) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x74) == 0) {
        return 1;
    }
    return 0;
}
