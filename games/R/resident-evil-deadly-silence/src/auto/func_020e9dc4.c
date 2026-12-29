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

void *func_020ebd88(void *work, u32 size);
void *func_0211035c(void *dst, s32 v, u32 size);

Dec *func_020e9dc4(void *buf, u32 size) {
    Dec *self = (Dec *) buf;
    u8 *work  = (u8 *) (((u32) buf + 7) & ~7);
    u8 *p;

    func_0211035c(work, 0, sizeof(Dec));
    p = (u8 *) (((u32) (work + sizeof(Dec)) + 7) & ~7);
    if ((u32) (p + 0x101C) < size) {
        return 0;
    }
    self->synth = func_020ebd88(p, 0x101C);
    if (self->synth == 0) {
        return 0;
    }
    self->pcm = (Pcm *) (((u32) self->work + 31) & ~31);
    __builtin__clear(&self->u.zero, sizeof(Key));
    self->used = 1;
    return self;
}
