/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct VideoRefs {
    s32 w[8];
} VideoRefs;

typedef struct VideoModes {
    u8 b[32];
} VideoModes;

typedef struct VideoDecodeState {
    s32 w[14];
    VideoRefs dequant;
    VideoModes predModes;
    s32 unk_78;
    s32 unk_7C;
} VideoDecodeState;

typedef struct VxDecoder {
    u8 pad_0[0x34];
    VideoDecodeState frame;
    u8 pad_B4[0x18];
    s32 bufferCount;
    u8 pad_D0[0x30];
    s32 decodedChunks;
    s32 streamIndex;
    u8 pad_108[4];
    s32 unk_10C;
    u32 decodedFrames;
    u32 shownFrames;
    s32 currentIndex;
    s32 refIndex1;
    s32 refIndex2;
    s32 refIndex3;
} VxDecoder;

s32 VxVideo_DecodeFrame(VideoDecodeState *f);

s32 Movie_DecodeVideoFrameImpl(VxDecoder *decoder) {
    VideoDecodeState state;

    if (decoder->shownFrames > decoder->decodedFrames) {
        return 0;
    }
    decoder->unk_10C++;
    decoder->decodedFrames++;
    decoder->currentIndex++;
    decoder->refIndex1++;
    decoder->refIndex2++;
    decoder->refIndex3++;
    if (decoder->currentIndex == decoder->bufferCount) {
        decoder->currentIndex = 0;
    }
    if (decoder->refIndex1 == decoder->bufferCount) {
        decoder->refIndex1 = 0;
    }
    if (decoder->refIndex2 == decoder->bufferCount) {
        decoder->refIndex2 = 0;
    }
    if (decoder->refIndex3 == decoder->bufferCount) {
        decoder->refIndex3 = 0;
    }
    state.w[0]      = decoder->frame.w[0];
    state.w[1]      = decoder->frame.w[1];
    state.w[2]      = decoder->frame.w[2];
    state.w[3]      = decoder->frame.w[3];
    state.w[4]      = decoder->frame.w[4];
    state.w[5]      = decoder->frame.w[5];
    state.w[6]      = decoder->frame.w[6];
    state.w[7]      = decoder->frame.w[7];
    state.w[8]      = decoder->frame.w[8];
    state.w[9]      = decoder->frame.w[9];
    state.w[10]     = decoder->frame.w[10];
    state.w[11]     = decoder->frame.w[11];
    state.w[12]     = decoder->frame.w[12];
    state.w[13]     = decoder->frame.w[13];
    state.dequant   = decoder->frame.dequant;
    state.predModes = decoder->frame.predModes;
    state.unk_78    = decoder->frame.unk_78;
    state.unk_7C    = decoder->frame.unk_7C;
    decoder->frame.w[0] += VxVideo_DecodeFrame(&state);
    decoder->decodedChunks = 0;
    decoder->streamIndex   = 0;
    return 1;
}
