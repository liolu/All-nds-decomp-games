/* compiler: 1.2/sp3 */
#include "m2c.h"
struct VxStream {
    virtual void destroy();
    virtual void destroyAndFree();
    virtual s32 seek(u8 *);
    virtual s32 read(void *, s32);
    virtual void readAsync();
    virtual void waitAsync();
};
struct Keyframe {
    s32 frameNo;
    s32 offset;
};
struct VxDecoder {
    VxStream *stream;
    u8 pad_4[0x2C];
    u32 keyframeCount;
    u8 pad_34[0x9C];
    void *packet;
    u8 pad_D4[0x4];
    s32 packetSize;
    u8 pad_DC[0x4];
    s32 packetRead;
    u8 pad_E4[0x4];
    u32 audioChunkCount;
    u8 pad_EC[0x4];
    s32 packetIndex;
    Keyframe *keyframes;
    s32 frameNo;
    u8 pad_FC[0xC];
    u8 *dataStart;
};
extern "C" {
s32 Movie_SeekKeyframe(VxDecoder *decoder, s32 keyframeNo);
}
s32 Movie_SeekKeyframe(VxDecoder *decoder, s32 keyframeNo) {
    u32 packetHeader;
    VxStream *stream;
    if (keyframeNo < 0 || (u32) keyframeNo >= decoder->keyframeCount) {
        return 0;
    }
    stream = decoder->stream;
    if (stream->seek(decoder->dataStart + decoder->keyframes[keyframeNo].offset) == 0) {
        return 0;
    }
    decoder->frameNo = decoder->keyframes[keyframeNo].frameNo;
    stream           = decoder->stream;
    stream->waitAsync();
    decoder->packetIndex = 1;
    stream               = decoder->stream;
    stream->read(&packetHeader, 4);
    decoder->packetSize      = packetHeader & 0xFFFF;
    decoder->audioChunkCount = packetHeader >> 16;
    decoder->packetRead      = 0;
    stream                   = decoder->stream;
    stream->read(decoder->packet, decoder->packetSize + 2);
    return 1;
}
