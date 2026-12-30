/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_RoundUp4(u16);
s32 SOCLi_GetSizeCommandPipe(void *);

s32 SOCLi_GetSizeSocket(u16 *config) {
    s32 sum = 0x80;
    if (config[1] != 0) {
        sum += 0x114;
        sum += SOCLi_RoundUp4(config[1]);
        sum += SOCLi_RoundUp4(config[4]);
        sum += SOCLi_GetSizeCommandPipe(config + 8);
    }
    if (config[3] != 0) {
        sum += 0x110;
        sum += SOCLi_RoundUp4(config[3]);
        sum += SOCLi_RoundUp4(config[5]);
        sum += SOCLi_RoundUp4(config[6]);
        sum += SOCLi_GetSizeCommandPipe(config + 10);
    }
    return sum;
}
