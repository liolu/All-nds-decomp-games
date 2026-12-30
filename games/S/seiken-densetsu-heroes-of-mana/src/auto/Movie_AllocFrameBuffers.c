/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct VideoDecodeState {
    u8 pad[0x2c];
    u8 *context4;
    u8 *context8;
    u8 *context16;
    s32 dequant[8];
    u8 predModes[25];
} VideoDecodeState;

extern s32 gMovieDequantTable[6][2][4];

void *VX_Malloc(u32);
void *memset(void *, s32, u32);

s32 Movie_AllocFrameBuffers(u32 width, u32 height, u32 quantizer, u32 bufferCount, u8 ***lumaBuffers, u8 ***chromaBuffers,
                            u8 **context4Out, u8 **context8Out, u8 **context16Out, VideoDecodeState *state) {
    u32 i;
    u32 qpShift;
    u32 size4;
    u32 size8;
    u32 size16;
    s32 m;
    s32 k;
    u32 r;
    s32 j;

    if (width > 0x100) {
        return 0;
    }
    *lumaBuffers   = VX_Malloc(bufferCount * 4);
    *chromaBuffers = VX_Malloc(bufferCount * 4);
    for (i = 0; i < bufferCount; i++) {
        (*lumaBuffers)[i] = VX_Malloc(height << 8);
        if ((*lumaBuffers)[i] == NULL) {
            return 0;
        }
        (*chromaBuffers)[i] = VX_Malloc((height >> 1) << 8);
        if ((*chromaBuffers)[i] == NULL) {
            return 0;
        }
        memset((*lumaBuffers)[i], 0, height << 8);
        memset((*chromaBuffers)[i], 0x80, (height >> 1) << 8);
    }
    size4        = ((height >> 2) + 1) * 0x41;
    *context4Out = VX_Malloc(size4);
    if (*context4Out == NULL) {
        return 0;
    }
    size8        = ((height >> 3) + 1) * 0x21;
    *context8Out = VX_Malloc(size8);
    if (*context8Out == NULL) {
        return 0;
    }
    memset(*context4Out, 0, size4);
    memset(*context8Out, 0, size8);
    size16        = ((height >> 4) + 1) * 0x48;
    *context16Out = VX_Malloc(size16);
    if (*context16Out == NULL) {
        return 0;
    }
    memset(*context16Out, 0, size16);
    state->context4  = *context4Out + 0x42;
    state->context8  = *context8Out + 0x22;
    state->context16 = *context16Out + 0x4c;
    qpShift          = quantizer / 6;
    k                = 0;
    for (j = 0; j < 2; j++) {
        for (m = 0; m < 4; m++) {
            state->dequant[k] = gMovieDequantTable[quantizer % 6][j][m] << qpShift;
            k++;
        }
    }
    for (j = 0; j < 25; j++) {
        state->predModes[j] = 9;
    }
    return 1;
}
