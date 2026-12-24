/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s16 func_02027e2c(s16 *arg0, s32 arg1, s32 arg2) {
    s16 temp_ip;

    temp_ip = *arg0;
    if (temp_ip != arg1) {
        if ((s32) temp_ip > arg1) {
            if ((s32) (temp_ip - arg1) > arg2) {
                *arg0 = temp_ip - arg2;
            } else {
                *arg0 = (s16) arg1;
            }
        } else if ((s32) (arg1 - temp_ip) > arg2) {
            *arg0 = temp_ip + arg2;
        } else {
            *arg0 = (s16) arg1;
        }
    }
    return *arg0;
}
