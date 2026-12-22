/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02028cfc(s32 *arg0) {
    s32 temp_r2;

    temp_r2 = *arg0;
    return (((u32) (temp_r2 & 0x7C0) >> 6) * 0x3C) + (temp_r2 & 0x3F);
}
