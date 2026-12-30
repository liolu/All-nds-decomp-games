/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_RoundUp4(u32);

s32 SOCLi_GetSizeCommandPipe(void *pipeConfig) {
    s32 queueSize;

    queueSize = SOCLi_RoundUp4(((u8 *) pipeConfig)[3] * 4);
    return queueSize + SOCLi_RoundUp4((u32) * (u16 *) pipeConfig);
}
