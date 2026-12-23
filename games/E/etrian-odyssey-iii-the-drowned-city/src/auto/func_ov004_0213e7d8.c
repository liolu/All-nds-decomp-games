/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov004_0213e7b4();                          /* extern */

s32 func_ov004_0213e7d8(void) {
    s32 temp_r1;

    temp_r1 = 0 - func_ov004_0213e7b4();
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 7) >> 0x18)) >> 8;
}
