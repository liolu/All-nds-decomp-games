/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov123_state.h"

extern void MI_CpuCopy8(const void *, void *, u32);
extern void OS_LockMutex(void *);
extern void OS_UnlockMutex(void *);
extern s32 WifiSetupRequest_CanStart(s32, s32);
extern void WifiSetupRequest_SetBuffer(s32, s32);
extern void WifiSetupRequest_SendPacket(void);

s32 WifiSetupRequest_StartUpload(s32 id, const void *src, u32 len, s32 a3, s32 a4) {
    u32 n;

    if (WifiSetupRequest_CanStart(0, id) == 0) {
        return 0;
    }
    OS_LockMutex(sServer->requestMutex);
    WifiSetupRequest_SetBuffer(a3, a4);
    sServer->buffer     = src;
    sServer->bufferSize = len;
    n                   = len;
    if (len > 0x400) {
        n = 0x400;
    }
    sRequestPacket->size  = n + 0x14;
    sRequestPacket->magic = 0x44535359;
    sRequestPacket->type  = 0xCD;
    sRequestPacket->len   = len;
    sRequestPacket->param = id;
    MI_CpuCopy8(src, sRequestPacket->data, n);
    sServer->pos          = n;
    sServer->requestState = 5;
    WifiSetupRequest_SendPacket();
    OS_UnlockMutex(sServer->requestMutex);
    return 1;
}
