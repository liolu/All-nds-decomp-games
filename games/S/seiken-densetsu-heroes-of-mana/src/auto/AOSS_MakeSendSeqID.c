/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

u16 AOSS_Rand();
u16 AOSS_Htons(u16);
s32 AOSS_Memcpy(void *, s32, s32);

void AOSS_MakeSendSeqID(s32 count, void *seqIds, s32 unused) {
    s32 i;
    void *seqId;

    seqId = seqIds;
    i     = 0;
    if (count > 0) {
        do {
            AOSS_Memcpy(seqId, unused, 6);
            M2C_FIELD(seqId, u16 *, 6) = AOSS_Rand();
            M2C_FIELD(seqId, u16 *, 6) = AOSS_Htons(M2C_FIELD(seqId, u16 *, 6));
            seqId += 8;
            i += 1;
        } while (i < count);
    }
}
