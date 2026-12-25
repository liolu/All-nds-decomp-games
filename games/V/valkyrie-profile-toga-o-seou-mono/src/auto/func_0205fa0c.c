/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0205fa0c(void *arg0, s32 arg1, s16 arg2, s32 arg3) {
    s32 temp_ip;
    s32 temp_r0;

    temp_ip                                     = arg1 * 0x5C;
    temp_r0                                     = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD((temp_r0 + temp_ip), s16 *, 0x58) = arg2;
    *(s32 *) (temp_r0 + temp_ip)                = arg3;
}
