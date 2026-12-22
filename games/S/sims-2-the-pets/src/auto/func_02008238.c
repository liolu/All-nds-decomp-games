/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008238(void *arg0) {
    s32 temp_r1;

    temp_r1 = (s32) M2C_FIELD(arg0, u16 *, 0x196) >> 8;
    if ((temp_r1 < 0xCA) && (temp_r1 > 0xB6) && ((s32) M2C_FIELD(arg0, s32 *, 0x190) > 0x46000)) {
        return 1;
    }
    return 0;
}
