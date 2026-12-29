/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_02153c44;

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
void func_020e79b0(Rna *self);
void func_020e8da8(void);
void func_020e7e3c(void);

void func_020e7ca8(void) {
    s32 i;

    if (--data_02153c44 != 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        if (data_02153c48[i].used == 1) {
            func_020e79b0(&data_02153c48[i]);
        }
    }
    func_020e8da8();
    __builtin__clear(data_02153c48, sizeof(data_02153c48));
    func_020e7e3c();
}
