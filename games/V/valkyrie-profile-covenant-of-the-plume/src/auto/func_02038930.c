/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Decoder {
    s16 used;            // 0x00
    s16 decoded;         // 0x02
    s32 state;           // 0x04
    void *adpcm;         // 0x08
    s8 code;             // 0x0C
    s8 bits;             // 0x0D
    s8 channels;         // 0x0E
    s8 blockLength;      // 0x0F
    s32 blockSamples;    // 0x10
    s32 rate;            // 0x14
    s32 samples;         // 0x18
    s16 coefficient;     // 0x1C
    s16 unk_1E;          // 0x1E
    s32 loopInsert;      // 0x20
    s16 loops;           // 0x24
    s16 loopType;        // 0x26
    s32 loopStart;       // 0x28
    s32 loopStartOffset; // 0x2C
    s32 loopEnd;         // 0x30
    s32 loopEndOffset;   // 0x34
    s32 maxChannels;     // 0x38
    s32 pcm;             // 0x3C
    s32 pcmSize;         // 0x40
    s32 pcmDistance;     // 0x44
    s32 unk_48;          // 0x48
    s32 unk_4C;          // 0x4C
    s32 outChannels;     // 0x50
    s32 outBlockLength;  // 0x54
    s32 outBlockSamples; // 0x58
    s32 outPcm;          // 0x5C
    s32 outPcmSize;      // 0x60
    s32 outPcmDistance;  // 0x64
    u8 unk_68[0x88 - 0x68];
    s32 decodedSamples;  // 0x88
    s32 position;        // 0x8C
    u8 unk_90[8];
    s16 format;          // 0x98
    u8 unk_9A[0xB4 - 0x9A];
    void *ahx;           // 0xB4
    u8 unk_B8[8];
    s32 infoLength;      // 0xC0
    u8 info[0x10];       // 0xC4
    s16 volume;          // 0xD4
    s16 pan[2];          // 0xD6
} Decoder;

typedef struct KeyHooks {
    s32 unk_00[3];
    void (*setKey)(void *ahx, s16 *key); // 0x0C
} KeyHooks;

extern char data_02099bb4[];
extern char data_02099bd4[];
extern char data_02099bf4[];
extern char data_02099c14[];
extern KeyHooks data_020b4924;

s32 func_02038748(Decoder *decoder);
void func_0203a8a8(const char *message, const char *detail);
s32 func_0203964c(void *header, s32 length, s16 *offset, s8 *code, s8 *bits, s8 *blockLength, s8 *channels, s32 *rate,
                  s32 *samples, s32 *blockSamples);
s32 func_020397cc(void *header, s32 length, u8 *version, u8 *flags);
s32 func_02038e6c(Decoder *decoder, u8 version, u8 flags, s32 samples, s16 *a, s16 *b, s16 *c);
void func_0203eed0(void *adpcm, s16 a, s16 b, s16 c);
s32 func_0203973c(void *header, s32 length, s16 *coefficient);
s32 func_02039850(void *header, s32 length, s16 *a, s16 *b);
void func_0203ee6c(void *adpcm, s32 rate, s16 coefficient);
void func_0203ee88(void *adpcm, s16 *a, s16 *b);
s32 func_02039984(void *header, s32 length, s32 *insert, s16 *loops, s16 *type, s32 *start, s32 *startOffset, s32 *end,
                  s32 *endOffset);
s32 func_02039b7c(void *header, s32 length, s32 *infoLength, void *info, s16 *volume, s16 *pan);

s32 func_02038930(Decoder *self, void *header, s32 length) {
    s16 delayA[2];
    s16 delayB[2];
    s16 ahxKey[4];
    s16 offset;
    s16 a;
    s16 b;
    s16 c;
    u8 version;
    u8 flags;

    if (((u32) header & 1) != 0 && func_02038748(self) == 0) {
        func_0203a8a8(data_02099bb4, data_02099bd4);
        return -1;
    }
    self->decoded = 1;
    if (func_0203964c(header, length, &offset, &self->code, &self->bits, &self->blockLength, &self->channels, &self->rate,
                      &self->samples, &self->blockSamples) < 0) {
        return 0;
    }
    if (self->code > 4) {
        if (self->ahx == NULL) {
            func_0203a8a8(data_02099bf4, data_02099c14);
            return -1;
        }
        self->bits            = 8;
        self->blockLength     = self->channels * 0xC0;
        self->blockSamples    = 0x60;
        self->format          = 10;
        self->coefficient     = 0;
        self->loops           = 0;
        self->loopType        = 0;
        self->loopInsert      = 0;
        self->loopStart       = 0;
        self->loopStartOffset = 0;
        self->loopEnd         = 0;
        self->loopEndOffset   = 0;
        self->decodedSamples  = 0;
        if (func_020397cc(header, length, &version, &flags) < 0) {
            return 0;
        }
        ahxKey[0] = 0;
        if (func_02038e6c(self, version, flags, self->samples, &ahxKey[1], &ahxKey[2], &ahxKey[3]) < 0) {
            return -1;
        }
        if (data_020b4924.setKey != NULL) {
            data_020b4924.setKey(self->ahx, ahxKey);
        }
    } else {
        if (func_020397cc(header, length, &version, &flags) < 0) {
            return 0;
        }
        if (func_02038e6c(self, version, flags, self->samples, &a, &b, &c) < 0) {
            return -1;
        }
        func_0203eed0(self->adpcm, a, b, c);
        if (func_0203973c(header, length, &self->coefficient) < 0) {
            return 0;
        }
        if (func_02039850(header, length, delayA, delayB) < 0) {
            return 0;
        }
        func_0203ee6c(self->adpcm, self->rate, self->coefficient);
        func_0203ee88(self->adpcm, delayA, delayB);
        func_02039984(header, length, &self->loopInsert, &self->loops, &self->loopType, &self->loopStart,
                      &self->loopStartOffset, &self->loopEnd, &self->loopEndOffset);
        func_02039b7c(header, length, &self->infoLength, self->info, &self->volume, self->pan);
        self->format = 0;
    }
    self->outChannels     = self->channels;
    self->outBlockLength  = self->blockLength;
    self->outBlockSamples = self->blockSamples;
    self->outPcm          = self->pcm;
    self->outPcmSize      = self->pcmSize;
    self->outPcmDistance  = self->pcmDistance;
    self->position        = 0;
    return offset;
}
