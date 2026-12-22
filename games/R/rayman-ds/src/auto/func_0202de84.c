/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s8 data_020b8a3c;
extern s32 data_020b8e8c;

s32 func_0202de84(s32 arg0, s32 arg1, void *arg2) {
    s32 var_r0;

    if (data_020b8a3c == 0) {
        if (data_020b8e8c != 0x100) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg2, s32 *, 0)   = var_r0;
        M2C_FIELD(arg2, s32 *, 0xC) = 6;
    } else {
        M2C_FIELD(arg2, s32 *, 0)   = (s32) (data_020b8a3c - 1);
        M2C_FIELD(arg2, s32 *, 0xC) = 6;
    }
    return arg1;
}
