/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u32 func_02036808(u32 *arg0, u32 arg1, u32 arg2) {
    u32 temp_ip;

    temp_ip = *arg0;
    if (temp_ip != arg1) {
        if (temp_ip > arg1) {
            if ((u32) (temp_ip - arg1) > arg2) {
                *arg0 = temp_ip - arg2;
            } else {
                *arg0 = arg1;
            }
        } else if ((u32) (arg1 - temp_ip) > arg2) {
            *arg0 = temp_ip + arg2;
        } else {
            *arg0 = arg1;
        }
    }
    return *arg0;
}
