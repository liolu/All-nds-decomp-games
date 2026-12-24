/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ddf80(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 var_r2;
    u8 temp_r0;
    void *temp_r3;
    var_r2  = arg2;
    temp_r3 = *((void **) (((s8 *) arg0) + 0xCC));
    temp_r0 = *((u8 *) (((s8 *) temp_r3) + 0x99));
    if (temp_r0) {
        temp_r0_2 = (*((u8 *) (((s8 *) temp_r3) + 0x9A))) -
                    (*((s8 *) (((s8 *) ((*((s32 *) (((s8 *) arg1) + 0xCC))) + (temp_r0 - 1))) + 0x9B)));
        var_r2 += (((u32) ((unsigned char) (var_r2 * temp_r0_2))) >> 0x1F) + ((var_r2 * temp_r0_2) / 100);
        if (var_r2 < 0) {
            var_r2 = 0;
        }
    }
    return var_r2;
}
