/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Chunk {
    u8 *data;
    s32 len;
} Chunk;

typedef struct Sj Sj;

typedef struct SjVtbl {
    void (*f0)(Sj *self);
    void (*f4)(Sj *self);
    void (*f8)(Sj *self);
    void (*destroy)(Sj *self);
    void (*f10)(Sj *self);
    void (*f14)(Sj *self);
    void (*getChunk)(Sj *self, s32 id, s32 size, Chunk *ck);
    void (*ungetChunk)(Sj *self, s32 id, Chunk *ck);
    void (*putChunk)(Sj *self, s32 id, Chunk *ck);
    s32 (*getNumData)(Sj *self, s32 id);
} SjVtbl;

struct Sj {
    SjVtbl *vtbl;
};

typedef struct Dac {
    s32 used;
    s32 f4;
    u8 *buf;
    s32 size;
    s32 f10;
    u32 pos;
    s32 f18;
    s32 f1c;
    s32 f20;
    u32 sound[23];
} Dac;

typedef struct Rna {
    s8 used;
    s8 stat;
    s8 nch;
    s8 maxnch;
    s32 f4;
    s32 f8;
    s32 fc;
    Sj *in[2];
    Sj *out[2];
    s32 f20[2];
    s32 f28[2];
    s32 f30[2];
    s32 total;
    s32 f3c;
    s32 f40;
    s32 f44;
    Dac *dac[2];
} Rna;

void func_020e8ad0(Dac *self, u32 *room, u32 *data);
void *func_0211035c(void *dst, s32 v, u32 size);

s32 func_020e8898(Dac *self) {
    u32 room;
    u32 data;
    u32 rest;
    u32 n;

    if (self == 0) {
        return 0;
    }
    func_020e8ad0(self, &room, &data);
    n = room;
    if (n == 0) {
        return 0;
    }
    if (self->pos >= 0x4000) {
        return 0;
    }
    if (self->pos + n > 0x4000) {
        rest = self->pos + n - 0x4000;
        func_0211035c(self->buf + self->pos, 0, 0x4000 - self->pos);
        func_0211035c(self->buf, 0, rest);
        self->pos = rest;
    } else {
        func_0211035c(self->buf + self->pos, 0, n);
        self->pos += n;
    }
    return n;
}
