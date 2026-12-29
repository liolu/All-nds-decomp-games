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

s32 func_020df3c4(void *sjd);
void func_020df398(void *sjd, s32 a);
s32 func_020e0100(void *sjd);
s32 func_020df358(void *sjd);
void func_020e732c(void *rna, s32 a);

void func_020e232c(Adxt *adxt) {
    s32 i;
    s32 nch;

    if (adxt->unk6C == 0 && adxt->unkC0 != 0) {
        if (func_020df3c4(adxt->sjd) >= adxt->unkC0) {
            func_020df398(adxt->sjd, -1);
        }
    }
    if (func_020e0100(adxt->sjd) != 3) {
        return;
    }
    nch           = func_020df358(adxt->sjd);
    data_0214f79c = nch;
    for (i = 0; i < nch; i++) {
        data_0214f790 = adxt->sjo[i]->vt->getNumData(adxt->sjo[i], 1);
        if (data_0214f790 >= 0x40) {
            break;
        }
    }
    if (i != nch) {
        return;
    }
    func_020e732c(adxt->rna, 0);
    adxt->stat = 4;
}
