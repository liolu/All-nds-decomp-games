/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Strlen(s32 *);
s32 AOSS_Ntohs(u16);
s32 AOSS_Memcmp(void *, void *, s32);
s32 AOSS_CryptSeqNo(void *, s32, s32 *, s32);
extern M2C_UNK kAossKey;

s32 AOSS_CheckRecvSeqID(void *sentSeqId, void *recvSeqId) {
    s32 sentSeqNo;
    s32 result;

    result = 0;
    AOSS_CryptSeqNo(recvSeqId, 8, &kAossKey, AOSS_Strlen(&kAossKey));
    if (AOSS_Memcmp(sentSeqId, recvSeqId, 6) != 0) {
        result = -1;
    } else {
        sentSeqNo = AOSS_Ntohs(M2C_FIELD(sentSeqId, u16 *, 6));
        if ((sentSeqNo + 1) != AOSS_Ntohs(M2C_FIELD(recvSeqId, u16 *, 6))) {
            result = -2;
        }
    }
    return result;
}
