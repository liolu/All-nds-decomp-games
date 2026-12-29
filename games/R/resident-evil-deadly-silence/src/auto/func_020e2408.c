/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 *data;
    s32 len;
} Chunk;

typedef struct Sj Sj;

typedef struct {
    void *unk0[6];
    void (*getChunk)(Sj *sj, s32 id, s32 n, Chunk *ck);
    void (*ungetChunk)(Sj *sj, s32 id, Chunk *ck);
    void (*putChunk)(Sj *sj, s32 id, Chunk *ck);
    s32 (*getNumData)(Sj *sj, s32 id);
} SjVtbl;

struct Sj {
    SjVtbl *vt;
};

typedef struct {
    s8 used;
    s8 stat;
    s8 unk2;
    s8 nch;
    void *sjd;
    void *stm;
    void *rna;
    Sj *sjf;
    Sj *sji;
    Sj *sjo[2];
    s32 ibuf;
    s32 ibuflen;
    s32 ibufxlen;
    s32 obuf;
    s32 obufsize;
    s32 obufdist;
    s32 unk38;
    s16 unk3C;
    s16 unk3E;
    s16 vol;
    s16 pan[2];
    s16 unk46;
    s32 maxDecSmpl;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s16 unk60;
    s32 unk64;
    s16 unk68;
    s16 unk6A;
    s8 unk6C;
    s8 unk6D;
    s8 unk6E;
    s8 unk6F;
    s8 unk70;
    s8 unk71;
    s8 unk72;
    s8 unk73;
    u8 unk_74[0x14];
    s32 unk88;
    u8 unk_8c[8];
    void *lsc;
    s8 unk98;
    s8 unk_99[3];
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s8 unkA8;
    s8 unkA9;
    s16 unkAA;
    s32 unkAC;
    u8 unk_b0[0x10];
    s32 unkC0;
} Adxt;

s32 func_020e7314(void *rna);
s32 func_020e7308(void *rna);
s32 func_020df338(void *sjd);
s32 func_020e0100(void *sjd);
void func_020e7320(void *rna, s32 a);
s32 func_020e182c(Adxt *adxt);
void *func_0211035c(void *, s32, u32);

void func_020e2408(Adxt *adxt) {
    Chunk ck;
    void *rna;
    s32 ndata;
    s32 nroom;
    s32 nch;
    s32 i;
    s32 nbyte;
    Sj *sj;
    void *sjd;

    rna   = adxt->rna;
    sjd   = adxt->sjd;
    ndata = func_020e7314(rna);
    nroom = func_020e7308(rna);
    if (ndata >= (adxt->maxDecSmpl < 0x2000 ? adxt->maxDecSmpl : 0x2000) || nroom <= func_020df338(sjd) ||
        func_020e0100(adxt->sjd) == 3) {
        if (adxt->unk70 == 0) {
            if (adxt->unk72 == 0) {
                func_020e7320(rna, 1);
                adxt->unk9C = 0;
                adxt->unkA0 = data_0214f2f4;
            }
            adxt->stat = 3;
        }
        adxt->unk71 = 1;
    }
    if (func_020e0100(adxt->sjd) != 3) {
        return;
    }
    nch   = func_020e182c(adxt);
    nbyte = adxt->maxDecSmpl * nch * 2;
    for (i = 0; i < nch; i++) {
        sj = adxt->sjo[i];
        sj->vt->getChunk(sj, 0, nbyte, &ck);
        func_0211035c(ck.data, 0, ck.len);
        sj->vt->putChunk(sj, 1, &ck);
    }
}
