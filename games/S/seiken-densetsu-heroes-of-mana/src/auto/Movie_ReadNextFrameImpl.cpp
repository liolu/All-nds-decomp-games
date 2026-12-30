/* compiler: 1.2/sp3 */
#include "m2c.h"

struct VxStream {
    virtual void destroy();
    virtual void destroyAndFree();
    virtual void seek();
    virtual void read();
    virtual s32 readAsync(s32, s32);
    virtual void waitAsync();
};

struct VxDecoder {
    VxStream *stream;
    u8 pad4[4];
    u32 frameCount;
    u8 pad0C[0x20 - 0xC];
    s32 audioStreamCount;
    u8 pad24[0x34 - 0x24];
    s32 readPtr;
    s32 curLuma;
    s32 curChroma;
    s32 ref1Luma;
    s32 ref1Chroma;
    s32 ref2Luma;
    s32 ref2Chroma;
    s32 ref3Luma;
    s32 ref3Chroma;
    u8 pad58[0xB8 - 0x58];
    s32 *lumaBuffers;
    s32 *chromaBuffers;
    u8 padC0[0xD0 - 0xC0];
    s32 packets[2];
    s32 packetSizes[2];
    s32 packetRead[2];
    s32 audioChunks[2];
    s32 packetIndex;
    u32 padF4;
    u32 framesRead;
    s32 audioChunkCount;
    u8 pad100[0x118 - 0x100];
    s32 currentIndex;
    s32 refIndex1;
    s32 refIndex2;
    s32 refIndex3;
    u8 pad128[0x12C - 0x128];
    u8 loop;
};

extern "C" {
void Movie_Rewind(VxDecoder *);
s32 Movie_ReadNextFrameImpl(VxDecoder *decoder);
}

s32 Movie_ReadNextFrameImpl(VxDecoder *decoder) {
    s32 prevIndex;
    u32 packetHeader;

    if (decoder->framesRead == decoder->frameCount) {
        if (decoder->loop == 0) {
            return 0;
        }
        Movie_Rewind(decoder);
    }
    decoder->framesRead += 1;
    prevIndex            = decoder->packetIndex;
    decoder->packetIndex = (prevIndex + 1) % 2;
    packetHeader = *(u32 *) ((u8 *) (decoder->packets[decoder->packetIndex] + (decoder->packetRead[decoder->packetIndex] +
                                                                               decoder->packetSizes[decoder->packetIndex])) -
                             2);
    decoder->packetSizes[prevIndex] = packetHeader & 0xFFFF;
    decoder->audioChunks[prevIndex] = packetHeader >> 16;
    decoder->stream->waitAsync();
    decoder->readPtr = decoder->packets[decoder->packetIndex] + decoder->packetRead[decoder->packetIndex];
    if (decoder->framesRead < decoder->frameCount) {
        decoder->packetRead[prevIndex] =
            decoder->stream->readAsync(decoder->packets[prevIndex], decoder->packetSizes[prevIndex] + 2);
    }
    decoder->curLuma         = decoder->lumaBuffers[decoder->currentIndex];
    decoder->curChroma       = decoder->chromaBuffers[decoder->currentIndex];
    decoder->ref1Luma        = decoder->lumaBuffers[decoder->refIndex1];
    decoder->ref1Chroma      = decoder->chromaBuffers[decoder->refIndex1];
    decoder->ref2Luma        = decoder->lumaBuffers[decoder->refIndex2];
    decoder->ref2Chroma      = decoder->chromaBuffers[decoder->refIndex2];
    decoder->ref3Luma        = decoder->lumaBuffers[decoder->refIndex3];
    decoder->ref3Chroma      = decoder->chromaBuffers[decoder->refIndex3];
    decoder->audioChunkCount = decoder->audioStreamCount * decoder->audioChunks[decoder->packetIndex];
    return 1;
}
