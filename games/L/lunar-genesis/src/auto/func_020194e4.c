/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020194e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 temp_lr;
    s16 temp_lr_2;
    s16 temp_r1;
    s16 temp_r4;
    s32 var_ip;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0x1E);
    var_ip  = 0;
    if (((s32) temp_r4 < 0) || (temp_lr = M2C_FIELD(arg0, s16 *, 0x20), ((s32) temp_lr < 0))) {
        temp_lr_2 = M2C_FIELD(arg0, s16 *, 0x22);
        if ((arg1 <= (s32) temp_lr_2) && ((s32) (arg1 + arg3) >= (s32) temp_lr_2)) {
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x24);
            if (arg2 <= (s32) temp_r1) {
                if ((s32) (arg2 + arg4) >= (s32) temp_r1) {
                    var_ip = 2;
                }
            }
        }
    } else if ((arg1 <= (s32) temp_r4) && ((s32) (arg1 + arg3) >= (s32) temp_r4) && (arg2 <= (s32) temp_lr) &&
               ((s32) (arg2 + arg4) >= (s32) temp_lr)) {
        var_ip = 1;
    }
    return var_ip;
}
