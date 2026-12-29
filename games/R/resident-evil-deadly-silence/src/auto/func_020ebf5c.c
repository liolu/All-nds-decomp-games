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

typedef struct Dec Dec;
typedef struct Bits Bits;

typedef struct Dcd {
    Dec *dec;
    Bits *bits;
    s8 used;
    s8 stat;
    s8 nch;
    s8 fb;
    s32 fc;
    Sj *in;
    Sj *out[2];
    s32 f1c;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2c;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3c;
    void (*f40)(void *arg);
    void *f44;
    void (*f48)(void *arg, s32 ch, u8 *data, s32 len);
    void *f4c;
} Dcd;

s32 func_020ec8f8(Bits *bits);
s32 func_020ebedc(Dcd *self);
s32 func_020ebeec(Dcd *self);
s32 func_020e9998(Dec *dec);
s32 func_020e99ac(Dec *dec);
s32 func_020e98ac(Dec *dec, u8 *left, u8 *right, s32 n);
void func_020e43d8(Chunk *ck, s32 size, Chunk *head, Chunk *tail);
s32 func_020ec948(Bits *bits);

void func_020ebf5c(Dcd *self) {
    Dec *dec = self->dec;
    Sj *in   = self->in;
    Sj **out = self->out;
    Chunk ck;
    Chunk rest;
    s32 n;
    s32 size;
    s32 ret;
    u8 *data;

    if (self->fb == 1 && in->vtbl->getNumData(in, 1) == 0) {
        if (func_020ec8f8(self->bits) == 1) {
            self->f20  = self->f2c;
            self->stat = 3;
            return;
        }
    }
    n    = func_020ebedc(self);
    size = func_020ebeec(self) / 8;
    if (self->out[0]->vtbl->getNumData(self->out[0], 0) / size < n) {
        return;
    }
    if (func_020e9998(dec) != 0) {
        ret = func_020e99ac(dec);
        if (ret == 1) {
            self->f20  = self->f2c;
            self->stat = 3;
            return;
        }
        if (ret == -1) {
            return;
        }
    }
    out[0]->vtbl->getChunk(out[0], 0, n * size, &ck);
    data = ck.data;
    if ((u32) ck.len / 2 != n) {
        out[0]->vtbl->ungetChunk(out[0], 0, &ck);
        return;
    }
    n = func_020e98ac(dec, data, 0, n);
    func_020e43d8(&ck, n * size, &ck, &rest);
    if (self->f48 != 0) {
        self->f48(self->f4c, 0, ck.data, ck.len);
    }
    out[0]->vtbl->putChunk(out[0], 1, &ck);
    out[0]->vtbl->ungetChunk(out[0], 0, &rest);
    self->f20 += n;
    self->f24 = (func_020ec948(self->bits) + 7) / 8;
    self->f28 += n;
    self->f34 += n;
    if (self->f30 >= 0 && self->f34 >= self->f30) {
        if (self->f40 != 0) {
            self->f40(self->f44);
        }
    }
}
