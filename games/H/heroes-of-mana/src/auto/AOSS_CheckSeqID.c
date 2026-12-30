/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Memcmp(u8 *, s32, s32);
extern u8 sAossApMac;

s32 AOSS_CheckSeqID(s32 packetType, s32 seqId) {
    s32 result;
    s32 i;
    s32 found;
    u8 *storedSeqId;

    result      = 0;
    found       = 0;
    i           = 0;
    storedSeqId = &sAossApMac;
loop_1:
    if (*storedSeqId != 0) {
        found = 1;
    } else {
        storedSeqId += 1;
        i += 1;
        if (i < 6) {
            goto loop_1;
        }
    }
    if (found != 0) {
        if (AOSS_Memcmp(&sAossApMac, seqId, 6) != 0) {
            result = 1;
        }
    } else if (packetType != 0x1000) {
        result = 2;
    }
    return result;
}
