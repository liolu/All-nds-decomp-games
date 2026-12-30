/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_AstsRestartReq(s32, s32, s32);
s32 AOSS_AstsSetSecureReq(s32, s32, s32);
s32 AOSS_AstsSetInitReq(s32, s32, s32);
s32 AOSS_StatusExclusion(s32);

s32 AOSS_SendMessage(s32 step, s32 addr, s32 seqIdBuf, s32 sock) {
    switch (step) {                                 /* irregular */
        case 0:
            AOSS_StatusExclusion(2);
            return AOSS_AstsSetInitReq(addr, seqIdBuf, sock);
        case 1:
            AOSS_StatusExclusion(3);
            return AOSS_AstsSetSecureReq(addr, seqIdBuf, sock);
        case 2:
            AOSS_StatusExclusion(5);
            return AOSS_AstsRestartReq(addr, seqIdBuf, sock);
        default:
            return -1;
    }
}
