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

typedef struct DacInfo {
    s32 count;
    u8 ch[4];
} DacInfo;
extern DacInfo data_02154014;
extern Dac data_0215401c[2];
void func_020fd4dc(u32 *sound);
s32 func_020fd478(u32 *sound, s32 n, const void *ch);
void func_020fd448(u32 *sound);
s32 func_020e8c0c(Dac *self);

Dac *func_020e8ca4(u8 *work) {
    s32 i;
    Dac *self;

    for (i = 0; i < data_02154014.count; i++) {
        if (data_0215401c[i].used == 0) {
            self = &data_0215401c[i];
            func_020fd4dc(self->sound);
            if (func_020fd478(self->sound, 1, &data_02154018[i]) == 0) {
                return 0;
            }
            data_0215401c[i].buf  = work + i * 0x4000;
            data_0215401c[i].f10  = 0x37;
            data_0215401c[i].size = 0x4000;
            if (func_020e8c0c(self) == 0) {
                func_020fd448(self->sound);
                return 0;
            }
            data_0215401c[i].used = 1;
            data_0215401c[i].f4   = data_02154018[(u32) i];
            return self;
        }
    }
    return 0;
}
