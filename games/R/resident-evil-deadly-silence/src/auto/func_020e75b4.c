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

s32 func_020e895c(Dac *dac, Chunk *ck);
void func_020e43d8(Chunk *ck, s32 size, Chunk *head, Chunk *tail);

void func_020e75b4(Rna *self) {
    s32 i;
    s32 n;
    s32 done;
    s32 size;
    Chunk ck;
    Chunk rest;

    for (i = 0; i < self->maxnch; i++) {
        n = self->in[i]->vtbl->getNumData(self->in[i], 1);
        self->in[i]->vtbl->getChunk(self->in[i], 1, n, &ck);
        n -= ck.len;
        size = func_020e895c(self->dac[i], &ck);
        done = size < ck.len ? 0 : 1;
        if (i == 0) {
            self->total += size;
        }
        func_020e43d8(&ck, size, &ck, &rest);
        self->in[i]->vtbl->putChunk(self->in[i], 0, &ck);
        self->in[i]->vtbl->ungetChunk(self->in[i], 1, &rest);
        if (n > 0 && done == 0) {
            self->in[i]->vtbl->getChunk(self->in[i], 1, n, &ck);
            size = func_020e895c(self->dac[i], &ck);
            if (i == 0) {
                self->total += size;
            }
            func_020e43d8(&ck, size, &ck, &rest);
            self->in[i]->vtbl->putChunk(self->in[i], 0, &ck);
            self->in[i]->vtbl->ungetChunk(self->in[i], 1, &rest);
        }
    }
}
