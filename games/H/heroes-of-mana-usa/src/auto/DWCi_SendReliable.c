#include "m2c.h"
#include "ov123_state.h"

extern s32 DWCi_GetSendBufferFreeSpace(s32);
extern void DWCi_TransportSend(s32, void *, s32, s32);
extern void *DWCi_GetTransportChannel(s32);
extern void DWCi_WriteTransportHeader(void *, s32, s32);
extern s32 DWCi_IsSendable(s32, s32);

extern TransportInfo *sTransportInfo;

typedef struct T {
    void *f0;
    u8 p4[8];
    volatile s32 fc;
    u8 p10[4];
    s32 f14;
    u8 p18[4];
    s8 f1c;
} T;

s32 DWCi_SendReliable(s32 sendType, s32 aid, void *data, s32 size) {
    s32 header[3];
    void (*callback)(s32, s32);
    s32 total;
    s32 sendSize;
    T *channel;

    channel = DWCi_GetTransportChannel(aid);
    if (DWCi_IsSendable(aid, sendType) == 0) {
        return 0;
    }
    channel->f1c = 1;
    channel->f0  = data;
    channel->fc  = 0;
    channel->f14 = size;
    DWCi_WriteTransportHeader(header, sendType, size);
    DWCi_TransportSend(aid, header, 8, 1);
    sendSize = sTransportInfo->sendSplitMax_u16;
    if (size <= sendSize) {
        sendSize = size;
    }
    if ((s32) sendSize > DWCi_GetSendBufferFreeSpace(aid)) {
        return 1;
    }
    DWCi_TransportSend(aid, data, (s32) sendSize, 1);
    channel->fc += sendSize;
    total = channel->f14;
    if (channel->fc == total) {
        channel->f1c = 0;
        channel->f0  = NULL;
        channel->fc  = 0;
        channel->f14 = 0;
        callback     = sTransportInfo->sendCallback;
        if ((callback != NULL) && (sendType == 1)) {
            callback(total, aid);
        }
    }
    return 1;
}
