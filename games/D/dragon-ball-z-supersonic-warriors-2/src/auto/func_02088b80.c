/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02088b80(void *arg0, u32 arg1, u32 arg2, u32 arg3, u16 arg4) {
    u16 temp_ip;
    u16 temp_r1;

    temp_ip = M2C_FIELD(arg0, u16 *, 0);
    if ((arg1 <= (u32) temp_ip) && ((u32) temp_ip <= arg2)) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 2);
        if ((arg3 <= (u32) temp_r1) && ((u32) temp_r1 <= (u32) arg4)) {
            return 1;
        }
    }
    return 0;
}
