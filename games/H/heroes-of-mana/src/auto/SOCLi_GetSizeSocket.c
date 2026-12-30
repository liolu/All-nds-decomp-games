/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_RoundUp4(u16);
s32 SOCLi_GetSizeCommandPipe(void *);

s32 SOCLi_GetSizeSocket(u16 *arg0) {
    s32 sum = 0x80;
    if (arg0[1] != 0) {
        sum += 0x114;
        sum += SOCLi_RoundUp4(arg0[1]);
        sum += SOCLi_RoundUp4(arg0[4]);
        sum += SOCLi_GetSizeCommandPipe(arg0 + 8);
    }
    if (arg0[3] != 0) {
        sum += 0x110;
        sum += SOCLi_RoundUp4(arg0[3]);
        sum += SOCLi_RoundUp4(arg0[5]);
        sum += SOCLi_RoundUp4(arg0[6]);
        sum += SOCLi_GetSizeCommandPipe(arg0 + 10);
    }
    return sum;
}
