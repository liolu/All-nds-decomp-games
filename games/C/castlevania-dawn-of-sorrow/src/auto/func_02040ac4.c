/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02040ac4(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    u16 var_r1_2;
    void *temp_r3;

    temp_r3 = arg0 + 0xD0;
    if (M2C_FIELD(arg0, s16 *, 0x68) != 0xFFF) {
        if (M2C_FIELD(arg0, s16 *, 0x292) == 1) {
            var_r1_2 = M2C_FIELD(temp_r3, u16 *, 0xE);
        } else {
            var_r1_2 = M2C_FIELD(temp_r3, u16 *, 6);
        }
        var_r1 = (s32) var_r1_2 >> 1;
    } else {
        var_r1 = -2;
    }
    if (M2C_FIELD(arg0, s16 *, 0x292) == 1) {
        var_r0 = M2C_FIELD(temp_r3, s32 *, 0x30);
    } else {
        var_r0 = M2C_FIELD(temp_r3, s32 *, 0x24);
    }
    return var_r1 + var_r0;
}
