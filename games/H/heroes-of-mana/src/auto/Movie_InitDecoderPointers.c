#include "m2c.h"

typedef struct MovieDecoder {
    s32 unk_0;
    u8 pad_4[0xB0];
    s32 unk_B4;
    s32 unk_B8;
    s32 unk_BC;
    s32 unk_C0;
    s32 unk_C4;
    s32 unk_C8;
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    u8 pad_D8[0x1C];
    s32 unk_F4;
} MovieDecoder;

void Movie_InitDecoderPointers(MovieDecoder *decoder) {
    decoder->unk_0  = 0;
    decoder->unk_B8 = 0;
    decoder->unk_BC = 0;
    decoder->unk_C0 = 0;
    decoder->unk_C4 = 0;
    decoder->unk_C8 = 0;
    decoder->unk_D0 = 0;
    decoder->unk_D4 = 0;
    decoder->unk_B4 = 0;
    decoder->unk_F4 = 0;
}
