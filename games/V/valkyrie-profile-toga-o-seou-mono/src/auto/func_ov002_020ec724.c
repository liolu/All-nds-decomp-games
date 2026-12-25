/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ec618();
extern M2C_UNK data_ov002_020f22a8;

s32 func_ov002_020ec724(s32 arg0, s32 arg1, u16 arg2, s32 arg3) {
    u16 temp_r2;

    temp_r2 = *(u8 *) ((s8 *) &data_ov002_020f22a8 + arg2);
    temp_r2 = temp_r2 + (arg3);
    if ((s32) ((u8 *) &data_ov002_020f22a8)[arg2 + 1] <= (s32) temp_r2) {
        return 0;
    }
    return func_ov002_020ec618(arg0, arg1, temp_r2, 1);
}
