/* compiler: 1.2/sp3 */
#include "m2c.h"

struct VxStream {
    virtual void destroy();
    virtual void destroyAndFree();
    virtual s32 seek(s32 p);
    virtual s32 read(void *p, s32 bufferCount);
    s32 f4;
    s32 position;
};

typedef struct AudioStream {
    u8 pad[0x8C0];
    u8 codebook[0x14F4 - 0x8C0];
} AudioStream;

typedef struct VxDecoder {
    struct VxStream *stream;
    u32 magic;
    s32 frameCount;
    u32 width;
    s32 height;
    s32 frameRate;
    s32 quantizer;
    s32 sampleRate;
    u32 audioStreamCount;
    s32 maxPacketSize;
    s32 audioHeaderOffset;
    s32 keyframeTableOffset;
    u32 keyframeCount;
    s32 decodeState;
    u8 pad_38[0x20];
    s32 unk_58;
    s32 unk_5C;
    u8 pad60[0x4C];
    u32 outWidth;
    s32 outHeight;
    AudioStream *audioStreams;
    s32 lumaBuffers;
    s32 chromaBuffers;
    s32 context4;
    s32 context8;
    s32 context16;
    u32 bufferCount;
    void *packets[2];
    s32 packetSize;
    s32 unk_DC;
    s32 packetRead;
    s32 unk_E4;
    s32 audioChunks;
    s32 unk_EC;
    s32 packetIndex;
    void *keyframes;
    s32 framesRead;
    u8 padfc[0xC];
    s32 streamStart;
    s32 unk_10C;
    s32 decodedFrames;
    s32 shownFrames;
    s32 currentIndex;
    s32 refIndex1;
    s32 refIndex2;
    s32 refIndex3;
    s32 displayIndex;
    u8 loop;
} VxDecoder;

extern "C" s32 Movie_AllocFrameBuffers(u32, s32, s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
extern "C" void *VX_Malloc(s32);

extern "C" s32 Movie_ParseVxHeader(VxDecoder *decoder, struct VxStream *stream, u32 bufferCount, u8 loop) {
    s32 i; /*D*/
    u32 j; /*D*/
    s32 savedPos; /*D*/
    s32 savedPos2; /*D*/
    u32 packetHeader;

    if (bufferCount < 3) {
        return 0;
    }
    decoder->bufferCount = bufferCount + 1;
    decoder->stream      = stream;
    decoder->streamStart = decoder->stream->position;
    decoder->loop        = loop;
    if (decoder->stream->read(&decoder->magic, 0x30) == 0) {
        return 0;
    }
    if (decoder->magic != 0x53445856) {
        return 0;
    }
    decoder->outWidth  = decoder->width;
    decoder->outHeight = decoder->height;
    decoder->unk_58    = 0;
    decoder->unk_5C    = 0;
    if (decoder->width > 0x100) {
        return 0;
    }
    if (Movie_AllocFrameBuffers(decoder->width, decoder->height, decoder->quantizer, decoder->bufferCount,
                                &decoder->lumaBuffers, &decoder->chromaBuffers, &decoder->context4, &decoder->context8,
                                &decoder->context16, &decoder->decodeState) == 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        decoder->packets[i] = VX_Malloc(decoder->maxPacketSize + 0x400);
        if (decoder->packets[i] == 0) {
            return 0;
        }
    }
    if (decoder->audioStreamCount != 0) {
        decoder->audioStreams = (AudioStream *) VX_Malloc(decoder->audioStreamCount * sizeof(AudioStream));
        if (decoder->audioStreams == 0) {
            return 0;
        }
    }
    decoder->unk_58        = 0;
    decoder->unk_5C        = 0;
    decoder->unk_10C       = decoder->bufferCount;
    decoder->decodedFrames = decoder->bufferCount + 1;
    decoder->shownFrames   = decoder->decodedFrames;
    decoder->currentIndex  = 0;
    decoder->refIndex1     = decoder->bufferCount - 1;
    decoder->refIndex2     = decoder->bufferCount - 2;
    decoder->refIndex3     = 1;
    decoder->displayIndex  = decoder->refIndex3;
    decoder->framesRead    = 0;
    savedPos               = decoder->stream->position;
    decoder->stream->seek(decoder->keyframeTableOffset + decoder->streamStart);
    decoder->keyframes = VX_Malloc(decoder->keyframeCount * 8);
    if (decoder->stream->read(decoder->keyframes, decoder->keyframeCount * 8) == 0) {
        return 0;
    }
    decoder->stream->seek(savedPos);
    savedPos2 = decoder->stream->position;
    decoder->stream->seek(decoder->audioHeaderOffset + decoder->streamStart);
    for (j = 0; j < decoder->audioStreamCount; j++) {
        if (decoder->stream->read(decoder->audioStreams[j].codebook, 0xC34) == 0) {
            return 0;
        }
    }
    decoder->stream->seek(savedPos2);
    decoder->packetIndex = 1;
    decoder->stream->read(&packetHeader, 4);
    decoder->packetSize  = packetHeader & 0xFFFF;
    decoder->audioChunks = packetHeader >> 16;
    decoder->packetRead  = 0;
    decoder->stream->read(decoder->packets[0], decoder->packetSize + 2);
    return 1;
}
