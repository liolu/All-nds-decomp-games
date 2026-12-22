/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b0a30();                             /* extern */

void func_02021b94(s32 *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = *arg0 * arg1;
    *arg0   = (s32) (temp_r1 + ((u32) (temp_r1 >> 0xB) >> 0x14)) >> 0xC;
    if (func_020b0a30(*arg0) < 0) {
        *arg0 = 0;
    }
}
