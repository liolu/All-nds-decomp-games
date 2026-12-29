/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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
void func_0210626c(const void *src, void *dst, u32 size);
void func_020e8a7c(Dac *self, s32 n);

s32 func_020e895c(Dac *self, Chunk *ck) {
    u32 room;
    u32 data;
    s16 *dst;
    u32 n;
    u32 i;
    s16 *src;
    u32 cnt;

    if (self == 0) {
        return 0;
    }
    func_020e8ad0(self, &room, &data);
    n = room;
    if (n == 0) {
        return 0;
    }
    if ((u32) ck->len <= n) {
        n = ck->len;
    }
    if (self->pos + n > 0x4000) {
        n = 0x4000 - self->pos;
    }
    if (data_02154010 != 0) {
        cnt = n / 2;
        dst = (s16 *) (self->buf + self->pos);
        src = (s16 *) ck->data;
        cnt = n / 2;
        for (i = 0; i < cnt; i++) {
            *dst++ = *src + data_02154010;
            src++;
        }
    } else {
        func_0210626c(ck->data, self->buf + self->pos, n);
    }
    self->pos += n;
    if (self->pos > 0x4000) {
        for (;;) {
        }
    }
    if (self->pos == 0x4000) {
        self->pos = 0;
    }
    func_020e8a7c(self, n);
    return n;
}
