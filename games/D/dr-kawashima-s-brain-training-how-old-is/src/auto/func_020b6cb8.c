/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b6648(s32, M2C_UNK *);                  /* extern */
s32 func_020b7260(s32);                             /* extern */
extern M2C_UNK data_020caffc;

s32 func_020b6cb8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r2;
    u32 temp_r0;

    if (func_020b6648(func_020b7260(arg4), &data_020caffc) == 0) {
        temp_r0 = arg5 + arg6;
        if (arg3 < (s32) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1)) {
            temp_r2 = arg5 - arg6;
            if (((s32) (arg3 - arg2) < temp_r2) &&
                ((s32) (arg1 - arg0) < (s32) ((s32) (temp_r2 + ((u32) temp_r2 >> 0x1F)) >> 1))) {
                return 1;
            }
        }
    }
    return 0;
}
