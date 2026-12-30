/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_GetSockName(s32);
void CheckRcode(s32, s32);

void getsockname(s32 arg0, u8 *arg1, u32 *arg2) {
    u32 w;
    s32 r;

    w     = *arg2;
    *arg1 = (u8) w;
    r     = SOC_GetSockName(arg0);
    *arg2 = *arg1;
    CheckRcode(r, -1);
}
