/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov123_state.h"

void MI_CpuCopy8(s32, void *, u32);
void OS_LockMutex(void *);
void OS_UnlockMutex(void *);
void WifiSetupRequest_SendPacket();

void WifiSetupRequest_SendNextChunk(s32 ready) {
    s32 buffer2;
    s32 moreFlag;
    u32 end;
    u32 pos;
    u32 chunkLen;

    if (sServer->requestState != 5) {
        return;
    }
    if (ready == 0) {
        WifiSetupRequest_SendPacket();
        return;
    }
    OS_LockMutex(sServer->requestMutex);
    end = sServer->bufferSize;
    pos = sServer->pos;
    if (end > pos) {
        chunkLen = end - pos;
        buffer2  = sServer->buffer;
        moreFlag = 1;
        if (chunkLen > 0x400U) {
            chunkLen = 0x400;
            moreFlag = 0;
        }
        sRequestPacket->size  = chunkLen + 0x14;
        sRequestPacket->magic = 0x44535359;
        sRequestPacket->type  = 0xCF;
        if (moreFlag == 0) {
            moreFlag = 1;
        } else {
            moreFlag = 0;
        }
        sRequestPacket->param = moreFlag;
        sRequestPacket->len   = chunkLen;
        if (buffer2 != 0) {
            MI_CpuCopy8(buffer2 + pos, sRequestPacket->data, chunkLen);
        }
        sServer->pos += chunkLen;
        WifiSetupRequest_SendPacket();
    }
    OS_UnlockMutex(sServer->requestMutex);
}
