/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02046de0(void *arg0) {
    s32 temp_ip;
    void *temp_r3;

    temp_ip = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_ip < 0) {
        return -1;
    }
    temp_r3                         = arg0 + (temp_ip * 4);
    M2C_FIELD(arg0, s32 *, 0xAC)    = (s32) M2C_FIELD(temp_r3, s32 *, 0xB0);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = -0x65;
    return temp_ip;
}
