/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov005_020bfa94(void *arg0) {
    s32 temp_r1;
    s32 temp_r2_2;
    s32 var_r3;
    void *temp_r0;
    void *temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x564);
    if (temp_r1 == 0) {
        var_r3 = 0;
        do {
            temp_r2 = ((void **) ((s8 *) arg0 + 0x38))[var_r3];
            if ((temp_r2 != 0) && (M2C_FIELD(temp_r2, u8 *, 0x30F) != 0) && (M2C_FIELD(temp_r2, u8 *, 0x311) != 0)) {
                return 0;
            }
            var_r3 += 1;
        } while (var_r3 < 0x20);
        goto done;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x568);
    temp_r0   = ((void **) ((s8 *) arg0 + 0x34))[temp_r1];
    if (temp_r2_2 == 0) {
        if (M2C_FIELD(temp_r0, u8 *, 0x311) != 0) {
            return 0;
        }
        goto done;
    }
    if ((s32) M2C_FIELD(temp_r0, u8 *, 0x310) <= (s32) (temp_r2_2 - 1)) {
        return 0;
    }
done:
    return 1;
}
