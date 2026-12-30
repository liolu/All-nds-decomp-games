/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 buffer;
    s32 unk_04;
} ChannelBuffer;
typedef struct {
    u8 unk_00[0x20];
    s32 format;
    u8 unk_24[4];
    s32 bufferSize;
    s32 blockCount;
    void (*callback)(s32, s32, s32 *, s32, s32, s32);
    s32 callbackArg;
    s32 block;
    u8 unk_3C[12];
    s32 channelCount;
    u8 channelNos[8];
} Strm;
extern ChannelBuffer data_020370e8[];
extern s32 sStrmChannelBuffers[];
extern s32 _u32_div_f(s32, s32);
void StrmCallback(Strm *strm, s32 status) {
    s32 blockSize = _u32_div_f(strm->bufferSize, strm->blockCount);
    s32 offset    = blockSize * strm->block;
    s32 i;
    for (i = 0; i < strm->channelCount; i++) {
        s32 buffer             = data_020370e8[strm->channelNos[i]].buffer;
        sStrmChannelBuffers[i] = buffer + offset;
    }
    strm->callback(status, strm->channelCount, sStrmChannelBuffers, blockSize, strm->format, strm->callbackArg);
    strm->block++;
    if (strm->block >= strm->blockCount) {
        strm->block = 0;
    }
}
