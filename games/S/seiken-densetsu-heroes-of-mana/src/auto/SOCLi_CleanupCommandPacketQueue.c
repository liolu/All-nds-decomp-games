/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *sSoclConfig;
extern s32 sCommandPacketPool;
extern M2C_UNK sCommandPacketQueue;

s32 SOCLi_CleanupCommandPacketQueue(void) {
    if ((s32) M2C_FIELD(&sCommandPacketQueue, s32 *, 0x1C) < (s32) M2C_FIELD(&sCommandPacketQueue, s32 *, 0x14)) {
        return -1;
    }
    M2C_FIELD(sSoclConfig, s32(**)(s32), 0x1C)(sCommandPacketPool);
    sCommandPacketPool = 0;
    return 0;
}
