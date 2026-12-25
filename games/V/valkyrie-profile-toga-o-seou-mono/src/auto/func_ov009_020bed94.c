/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov009_020bed94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s16 *var_r2;
    s32 var_r4;
    s32 var_lr;
    u8 new_var;
    s16 *var_r5;
    var_r2 = (*((s32 *) (((s8 *) arg0) + 0x1C))) + (((((u8) arg2) * (*((u8 *) (((s8 *) arg0) + 0x20)))) + ((u8) arg1)) * 2);
    var_r4 = 0;
    if (arg4 > 0) {
        do {
            var_r5 = var_r2;
            var_lr = 0;
            if (arg3 > 0) {
                new_var = arg5;
                do {
                    var_lr += 1;
                    *var_r5 = (s16) new_var;
                    var_r5  = (s16 *) (((s8 *) var_r5) + 2);
                } while (var_lr < arg3);
            }
            var_r4 += 1;
            var_r2 = (s16 *) (0x40 + ((s8 *) var_r2));
        } while (var_r4 < arg4);
    }
    *((u8 *) (((s8 *) arg0) + 0x28)) = (u8) (((*((u8 *) (((s8 *) arg0) + 0x28))) & (~1)) | 1);
    return arg0;
}
