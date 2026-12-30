#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuCopy8(void *, s32, s32);

void WifiSetupRequest_HandleChunk(void *packet) {
    s32 chunkLen;
    s32 buffer2;
    u32 endPos;
    s32 curPos;

    if (sServer->requestState != 4) {
        return;
    }
    if ((packet != NULL) && (M2C_FIELD(packet, s32 *, 8) == 0xCF)) {
        chunkLen = M2C_FIELD(packet, s32 *, 0x10);
        curPos   = sServer->pos;
        endPos   = sServer->bufferSize;
        buffer2  = sServer->buffer;
        if (endPos < (u32) (curPos + chunkLen)) {
            chunkLen = endPos - curPos;
        }
        if (buffer2 != 0) {
            MI_CpuCopy8(packet + 0x14, buffer2 + curPos, chunkLen);
        }
        sServer->pos += chunkLen;
        if (M2C_FIELD(packet, s32 *, 0xC) != 0) {
            return;
        }
        sServer->unk_E24      = 1;
        sServer->unk_E28      = 1;
        sServer->receivedSize = sServer->pos;
        return;
    }
    sServer->unk_E24      = 1;
    sServer->unk_E28      = 0;
    sServer->receivedSize = 0;
}
