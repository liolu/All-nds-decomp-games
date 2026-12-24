/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202dc40(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip = *arg0;
    if (temp_ip != arg1) {
        if (temp_ip > arg1) {
            if ((s32) (temp_ip - arg1) > arg2) {
                *arg0 = temp_ip - arg2;
            } else {
                *arg0 = arg1;
            }
        } else if ((s32) (arg1 - temp_ip) > arg2) {
            *arg0 = temp_ip + arg2;
        } else {
            *arg0 = arg1;
        }
    }
    return *arg0;
}
