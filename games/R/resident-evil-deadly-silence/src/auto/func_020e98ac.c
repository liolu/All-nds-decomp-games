/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Bits Bits;

typedef struct Key {
    u8 b[8];
} Key;

typedef struct Pair {
    u16 a;
    u16 b;
} Pair;

typedef struct AinfHeader {
    s8 f0[3];
    s8 f3;
    s32 f4;
    s32 f8;
    s32 fc[6];
    Pair coef[6];
    s8 f3c;
    s8 version;
    s8 f3e[2];
} AinfHeader;

typedef struct Ainf {
    s32 valid;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10[3];
    Pair coef[6];
    union {
        Key key;
        u16 k[4];
    } key;
} Ainf;

typedef struct Pcm {
    s16 ch[2][3][32];
} Pcm;

typedef struct Dec {
    Pcm *pcm;
    u8 work[0x1A0];
    s8 used;
    s8 f1a5[3];
    s32 count;
    Bits *bits;
    void *synth;
    u8 f1b4[0x30];
    union {
        Ainf info;
        s32 hdr[15];
        Key zero;
    } u;
    u8 f220[0x200];
    u8 f420[0x600];
    Key key;
} Dec;

void func_020e8e44(Bits *bits, s32 *hdr, u8 *a, u8 *b, s32 n, Pcm *pcm);
void func_020ebcd8(void *synth, s16 *in, s32 ch, s16 *out);

s32 func_020e98ac(Dec *self, s16 (*left)[32], s16 (*right)[32]) {
    s32 nch = self->u.hdr[1];
    s32 i;

    if (self->count == 12) {
        return 0;
    }
    func_020e8e44(self->bits, self->u.hdr, self->f220, self->f420, self->count >> 2, self->pcm);
    for (i = 0; i < 3; i++) {
        func_020ebcd8(self->synth, self->pcm->ch[0][i], 0, left[i]);
    }
    if (nch >= 2) {
        for (i = 0; i < 3; i++) {
            func_020ebcd8(self->synth, self->pcm->ch[1][i], 1, right[i]);
        }
    }
    self->count++;
    return 0x60;
}
