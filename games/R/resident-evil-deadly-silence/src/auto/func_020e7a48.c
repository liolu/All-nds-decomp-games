/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern const char data_02131088[];
extern const char data_021310b4[];
extern const char data_021310dc[];
extern const char data_02131108[];
extern const char data_0213112c[];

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

extern Rna data_02153c48[2];
void func_020e7dc8(const char *msg);
Dac *func_020e8ca4(u8 *work);
void func_020e79b0(Rna *self);
u8 *func_020e8b70(Dac *dac);
s32 func_020e8b5c(Dac *dac);
Sj *func_020e3fa0(u8 *buf, s32 size, s32 extra);
void func_020e74e0(Rna *self, s32 nch);
void func_020e7480(Rna *self, s32 rate);
void func_020e739c(Rna *self, s32 bits);
void func_020e7408(Rna *self, s32 vol);
void func_020e73a8(Rna *self, s32 ch, s32 pan);

Rna *func_020e7a48(Sj **in, s32 nch, u8 *work) {
    s32 i;
    Rna *self;
    u8 *buf;

    if (nch <= 0) {
        func_020e7dc8(data_02131088);
        return 0;
    }
    if (in == 0) {
        func_020e7dc8(data_021310b4);
        return 0;
    }
    for (i = 0; i < nch; i++) {
        if (in[i] == 0) {
            func_020e7dc8(data_021310dc);
            return 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (data_02153c48[i].used == 0) {
            break;
        }
    }
    if (i == 2) {
        func_020e7dc8(data_02131108);
        return 0;
    }
    self         = &data_02153c48[i];
    self->maxnch = nch;
    self->nch    = self->maxnch;
    for (i = 0; i < self->nch; i++) {
        self->in[i] = in[i];
    }
    self->f3c = 0;
    for (i = 0; i < nch; i++) {
        Dac *dac = func_020e8ca4(work);
        if (dac == 0) {
            func_020e79b0(self);
            return 0;
        }
        self->dac[i] = dac;
        buf          = func_020e8b70(self->dac[i]);
        self->out[i] = func_020e3fa0(buf, func_020e8b5c(self->dac[i]) * 2, 0);
        if (self->out[i] == 0) {
            func_020e7dc8(data_0213112c);
            func_020e79b0(self);
            return 0;
        }
        self->f20[i] = 0;
        self->f28[i] = 0;
        self->f30[i] = 0;
    }
    func_020e74e0(self, self->maxnch);
    func_020e7480(self, 0xB9F5);
    func_020e739c(self, 0x10);
    func_020e7408(self, 0);
    if (self->nch == 2) {
        func_020e73a8(self, 0, -15);
        func_020e73a8(self, 1, 15);
    } else {
        func_020e73a8(self, 0, 0);
    }
    self->stat = 0;
    self->used = 1;
    return self;
}
