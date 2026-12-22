/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_0203ad90(u32 *arg0, u32 arg1, u32 arg2, s32 arg3, u16 arg4) {
    u32 temp_ip;
    u32 temp_ip_2;

    if (arg4 & 0x40) {
        temp_ip = *arg0;
        if (temp_ip <= arg1) {
            if (arg3 != 0) {
                *arg0 = arg2;
            }
        } else {
            *arg0 = temp_ip - 1;
        }
    } else if (arg4 & 0x80) {
        temp_ip_2 = *arg0;
        if (temp_ip_2 >= arg2) {
            if (arg3 != 0) {
                *arg0 = arg1;
            }
        } else {
            *arg0 = temp_ip_2 + 1;
        }
    }
    return *arg0;
}
