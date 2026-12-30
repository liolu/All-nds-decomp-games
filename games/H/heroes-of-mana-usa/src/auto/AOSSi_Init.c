/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"
#include "ov123_state.h"

s32 AOSS_Close(s32);
s32 AOSS_StatusExclusion(s32);
s32 AOSS_Release();
s32 AOSS_InitMain(void *);
s32 AOSS_Free(s32);
s32 AOSS_Malloc(s32);
extern s32 sAossSocket;
extern s32 sAossSeqNo;
extern s32 sWllaAlloc;
extern s32 sWllaFree;

s32 AOSSi_Init(AossClientParam *config) {
    s16 connectRetry;
    s16 recvRetry;
    s32 work;
    s32 result;
    s32 error;
    u16 nameLen2;

    connectRetry = config->unk_106;
    if ((connectRetry == 0) || (error = 0, ((s32) connectRetry < -1)) || ((s32) config->unk_108 < -1) ||
        (recvRetry = config->unk_10A, (recvRetry == 0)) || ((s32) recvRetry < -1) || ((s32) config->unk_10C < -1) ||
        ((s32) config->unk_10E < -1) || (nameLen2 = config->nameLen, (nameLen2 == 0)) || ((u32) nameLen2 > 0x100U) ||
        (M2C_FIELD((((u8 *) config) + (nameLen2 - 1)), u8 *, 6) != 0)) {
        error = -1;
    }
    if ((sWllaAlloc == 0) || (sWllaFree == 0)) {
        error = -1;
    }
    if (error == -1) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    work       = AOSS_Malloc(0x5F8);
    sAossSeqNo = work;
    if (work == 0) {
        M2C_FIELD(config, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_StatusExclusion(-1);
    result = AOSS_InitMain(config);
    AOSS_Free(sAossSeqNo);
    AOSS_Release();
    if (sAossSocket != -1) {
        AOSS_Close(sAossSocket);
    }
    return result;
}
