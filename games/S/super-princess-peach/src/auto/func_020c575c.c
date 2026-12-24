/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020c575c(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_lr;
    s32 temp_r1;
    s32 temp_r1_2;

    temp_lr = *arg0;
    if (temp_lr >= 0) {
        temp_ip = *arg3;
        if (temp_ip <= temp_lr) {
            *arg3   = temp_ip + *arg1;
            temp_r1 = *arg0;
            if ((s32) *arg3 > temp_r1) {
                *arg3 = temp_r1;
            }
            return;
        }
        *arg3 = temp_ip - *arg2;
        return;
    }
    temp_ip_2 = *arg3;
    if (temp_ip_2 >= temp_lr) {
        *arg3     = temp_ip_2 - *arg1;
        temp_r1_2 = *arg0;
        if ((s32) *arg3 < temp_r1_2) {
            *arg3 = temp_r1_2;
        }
        return;
    }
    *arg3 = temp_ip_2 + *arg2;
}
