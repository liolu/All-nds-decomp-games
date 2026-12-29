/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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

s32 func_020ec950(Bits *bits, s32 n);
s32 func_020ec4c8(u8 *buf, s32 size, s32 *len, AinfHeader *h);
s32 func_020e9ef4(u16 *a, u16 *b, u16 *c);

static inline void CopyKey(Key *dst, const Key *src) {
    *dst = *src;
}

static inline void CopyKey2(Ainf *dst, const Key *src) {
    dst->key.key = *src;
}

void func_020e9a94(Dec *self) {
    AinfHeader h;
    s32 len;
    u8 *p;
    u8 *end;
    Bits *bits = self->bits;
    Ainf *info = &self->u.info;

    if (bits == 0) {
        return;
    }
    __builtin__clear(&h, sizeof(h));
    len = 0;
    p   = data_02154124;
    end = data_02154124 + 4;
    while (p != end) {
        *p++ = func_020ec950(bits, 8);
    }
    func_020ec4c8(data_02154124, 4, &len, 0);
    end += len;
    while (p != end) {
        *p++ = func_020ec950(bits, 8);
    }
    if (func_020ec4c8(data_02154124, 0x200, &len, &h) < 0) {
        return;
    }
    info->f4      = h.f3;
    info->f8      = h.f4;
    info->fc      = h.f8;
    info->coef[0] = h.coef[0];
    info->coef[1] = h.coef[1];
    info->coef[2] = h.coef[2];
    info->coef[3] = h.coef[3];
    info->coef[4] = h.coef[4];
    info->coef[5] = h.coef[5];
    info->valid   = 1;
    if (h.version >= 0x10) {
        info->key.k[0] = 0;
        func_020e9ef4(&info->key.k[1], &info->key.k[2], &info->key.k[3]);
    } else if (h.version >= 8) {
        __memcpy(&info->key, &self->key, sizeof(Key));
    } else {
        __builtin__clear(&info->key.key, sizeof(Key));
    }
}
