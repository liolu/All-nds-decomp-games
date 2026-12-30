/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct VxDecoder {
    u8 pad_0[0xC];
    s32 width;
    s32 height;
    u8 pad_14[0xA4];
    s32 *lumaBuffers;
    s32 *chromaBuffers;
    u8 pad_C0[0xC];
    s32 bufferCount;
    u8 pad_D0[0x40];
    u32 decodedFrames;
    u32 shownFrames;
    u8 pad_118[0x10];
    s32 displayIndex;
} VxDecoder;
typedef struct YuvConvertArgs {
    s32 luma;
    s32 chroma;
    s32 dst;
    s32 dstStride;
    s32 width;
    s32 height;
} YuvConvertArgs;
void VxVideo_ConvertYuvToRgb555(YuvConvertArgs *);

s32 Movie_ConvertFrameToVram(VxDecoder *decoder, s32 dst, s32 stride) {
    YuvConvertArgs args;
    if (decoder->shownFrames >= decoder->decodedFrames) {
        return 0;
    }
    args.luma      = decoder->lumaBuffers[decoder->displayIndex];
    args.chroma    = decoder->chromaBuffers[decoder->displayIndex];
    args.dstStride = stride * 2;
    args.dst       = dst;
    args.width     = decoder->width;
    args.height    = decoder->height;
    VxVideo_ConvertYuvToRgb555(&args);
    decoder->shownFrames += 1;
    decoder->displayIndex += 1;
    if (decoder->displayIndex == decoder->bufferCount) {
        decoder->displayIndex = 0;
    }
    return 1;
}
