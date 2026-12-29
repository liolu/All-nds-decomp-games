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

void *func_0211035c(void *dst, s32 v, u32 size);
Bits *func_020eccec(Sj *in, u8 *work, s32 size);
void func_020eccbc(Bits *bits);
Dec *func_020e9dc4(u8 *work, u32 size);
void func_020ec408(Dcd *self);

Dcd *func_020ec2c0(Sj *in, s32 nch, Sj **out, u8 *work, s32 size) {
    Dcd *self;
    u8 *p;
    u8 *end;
    s32 i;
    u8 *next;

    self = (Dcd *) (((u32) work + 7) & ~7);
    end  = work + size;
    func_0211035c(self, 0, sizeof(Dcd));
    p    = (u8 *) self + sizeof(Dcd);
    p    = (u8 *) (((u32) p + 7) & ~7);
    next = p + 0x34;
    if (next > end) {
        return 0;
    }
    self->bits = func_020eccec(in, p, 0x34);
    if (self->bits == 0) {
        return 0;
    }
    p = (u8 *) (((u32) next + 7) & ~7);
    if (p + 0x1A4C > end) {
        func_020eccbc(self->bits);
        return 0;
    }
    self->dec = func_020e9dc4(p, 0x1A4C);
    if (self->dec == 0) {
        func_020eccbc(self->bits);
        return 0;
    }
    self->nch = nch;
    self->in  = in;
    for (i = 0; i < nch; i++) {
        self->out[i] = out[i];
    }
    self->stat = 0;
    func_020ec408(self);
    self->f40  = 0;
    self->f44  = 0;
    self->f48  = 0;
    self->f4c  = 0;
    self->used = 1;
    return self;
}
