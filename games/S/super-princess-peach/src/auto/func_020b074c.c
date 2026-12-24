/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_02143774;

void func_020b074c(s8 *arg0, s8 *arg1, u32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 temp_r2;

    if (arg2 < 0x75U) {
        temp_ip = *((M2C_UNK *) ((s8 *) &data_02143774 + (arg2 * 4)));
        if (temp_ip != 0) {
            temp_r2 = arg3 * 2;
            *arg0   = *(s8 *) (temp_ip + temp_r2);
            *arg1   = *(s8 *) (temp_ip + (temp_r2 + 1));
            return;
        }
    }
    *arg1 = 0;
    *arg0 = *arg1;
}