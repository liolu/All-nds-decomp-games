#include "m2c.h"

s32 Movie_FreeFrameBuffers(s32, s32, s32, s32, s32, s32);
s32 VX_Free();

typedef struct {
    void *stream;
    u8 pad_4[0xB0];
    s32 audioStreams;
    s32 lumaBuffers;
    s32 chromaBuffers;
    s32 context4;
    s32 context8;
    s32 context16;
    s32 bufferCount;
    s32 packets[2];
    u8 pad_D8[0x1C];
    s32 keyframes;
} VxDecoder;

void Movie_ReleaseDecoderBuffers(VxDecoder *decoder) {
    s32 i;

    if (decoder->stream != NULL) {
        (*(void (**)(void *))(*(u8 **) decoder->stream + 0x18))(decoder->stream);
        if (decoder->stream != NULL) {
            (*(void (**)(void *))(*(u8 **) decoder->stream + 4))(decoder->stream);
        }
    }
    Movie_FreeFrameBuffers(decoder->bufferCount, decoder->lumaBuffers, decoder->chromaBuffers, decoder->context4,
                           decoder->context8, decoder->context16);
    for (i = 0; i < 2; i++) {
        if (decoder->packets[i] != 0) {
            VX_Free();
        }
        decoder->packets[i] = 0;
    }
    if (decoder->keyframes != 0) {
        VX_Free();
    }
    if (decoder->audioStreams != 0) {
        VX_Free();
    }
    decoder->stream        = NULL;
    decoder->audioStreams  = 0;
    decoder->lumaBuffers   = 0;
    decoder->chromaBuffers = 0;
    decoder->context4      = 0;
    decoder->context8      = 0;
    decoder->context16     = 0;
    decoder->keyframes     = 0;
}
