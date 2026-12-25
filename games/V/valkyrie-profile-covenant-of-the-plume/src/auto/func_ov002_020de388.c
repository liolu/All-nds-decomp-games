/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020012fc();
extern u16 data_ov002_020f0774[];

u16 func_ov002_020de388(s32 *arg0, s32 *arg1, s32 arg2) {
    u32 idx;
    u16 var_r0;

    idx    = ((u32) (func_020012fc(arg1[0] - arg0[0], arg1[2] - arg0[2]) + 0x2000) << 16) >> 30;
    var_r0 = (u16) (idx + 1);
    if (arg2 == 1) {
        var_r0 = data_ov002_020f0774[var_r0];
    }
    return var_r0;
}
