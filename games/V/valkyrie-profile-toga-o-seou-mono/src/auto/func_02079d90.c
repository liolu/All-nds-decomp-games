/* compiler: 2.0/sp2p2 */
#include "m2c.h"

u32 func_02079d90(void *arg0) {
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r0_2 = (u32) (M2C_FIELD(arg0, u8 *, 0x37) << 0x1F) >> 0x1F;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD(*((void ***) ((s8 *) arg0 + 4))[var_r4], u32(**)(), 8)(((void ***) ((s8 *) arg0 + 4))[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 4);
    return temp_r0;
}
