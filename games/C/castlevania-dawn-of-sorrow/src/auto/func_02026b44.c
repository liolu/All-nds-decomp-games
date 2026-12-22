/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02026b70();                                /* extern */

s32 func_02026b44(void) {
    s32 temp_r1;

    temp_r1 = func_02026b70() * 0x3E8;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 9) >> 0x16)) >> 0xA;
}
