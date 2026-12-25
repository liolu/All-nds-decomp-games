/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov002_020f09fc;
extern M2C_UNK data_ov002_020f09fe;

s32 func_ov002_020dbbec(s32 arg0) {
    u16 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 != ((u16 *) &data_ov002_020f09fc)[var_r3 * 2]) {
        var_r3 += 1;
        if ((u32) var_r3 < 0x2FU) {
            goto loop_1;
        }
    }
    if (var_r3 == 0x2F) {
        return 0;
    }
    return (s32) ((u16 *) &data_ov002_020f09fe)[var_r3 * 2];
}
