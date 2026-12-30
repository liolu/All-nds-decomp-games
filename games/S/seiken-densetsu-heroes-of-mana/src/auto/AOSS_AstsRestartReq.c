/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Strlen(s32 *);
s32 AOSS_Memset(s32, s32, s32);
s32 AOSS_Memcpy(s32 *, s32, s32);
s32 AOSS_CryptSeqNo(s32 *, s32, s32 *, s32);
s32 AOSS_SendPacketUDP(s32, s32, s32, s32);
s32 AOSS_SetPacketHeader(s32, s32, s32, s32, s32, s32, s32 *);
extern M2C_UNK kAossKey;
extern s32 sAossSeqNo;

s32 AOSS_AstsRestartReq(s32 hunt_pad, s32 unused, s32 unused2) {
    u8 seqId[8];
    s32 work;

    work = sAossSeqNo;
    AOSS_Memset(work, 0, 0x5DC);
    AOSS_Memcpy((void *) seqId, unused + 0x10, 8);
    AOSS_CryptSeqNo((void *) seqId, 8, &kAossKey, AOSS_Strlen(&kAossKey));
    AOSS_SetPacketHeader(work, 0x3000, 0, 0, 0, 0x11, (void *) seqId);
    AOSS_SendPacketUDP(work, 0x18, 0, unused2);
    return 0;
}
