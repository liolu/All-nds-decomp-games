/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern char data_021300f0[];
extern char data_02130118[];
extern s32 data_0214f788;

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

extern Adxt data_0214f308[2];
void func_020deb88(char *msg);
void *func_0211035c(void *, s32, u32);
Sj *func_020e3fa0(s32 buf, s32 size, s32 xsize);
void func_020e1bbc(Adxt *adxt);
void *func_020e0ff4(Sj *sj, s32 a);
void *func_020e0150(Sj *sji, s32 nch, Sj **sjo);
void *func_020e7354(Sj **sjo, s32 nch, s32 work);
void *func_020e6d5c(Sj *sj);
void func_020e6bf0(void *lsc, void *stm);
void func_020dd47c(void);
void func_020dd470(void);
void func_020e1338(Adxt *adxt);
void func_020e15bc(Adxt *adxt, s32 a);

Adxt *func_020e1da4(s32 nch, s32 work, s32 size) {
    s32 rest;
    Adxt *adxt;
    s32 buf;
    s32 i;
    s32 osize;

    buf  = (work + 0x3F) & ~0x3F;
    rest = size - (buf - work);
    if (nch < 0 || work == 0 || size < 0) {
        func_020deb88(data_021300f0);
        return 0;
    }
    for (i = 0; i < 2; i++) {
        if (data_0214f308[i].used == 0) {
            break;
        }
    }
    if (i == 2) {
        func_020deb88(data_02130118);
        return 0;
    }
    adxt = &data_0214f308[i];
    func_0211035c(adxt, 0, sizeof(Adxt));
    adxt->nch      = nch;
    osize          = nch * 0x4060;
    adxt->ibuf     = (s32) ((s16 *) buf + osize);
    adxt->ibuflen  = (rest - osize * 2 - 0x124) / 2048 * 2048;
    adxt->ibufxlen = 0x24;
    adxt->unkAC    = adxt->ibuf + (adxt->ibuflen + adxt->ibufxlen);
    adxt->obuf     = buf;
    adxt->obufsize = 0x2000;
    adxt->obufdist = 0x2060;
    adxt->sji      = 0;
    adxt->sjf      = func_020e3fa0(adxt->ibuf, adxt->ibuflen, adxt->ibufxlen);
    if (adxt->sjf == 0) {
        func_020e1bbc(adxt);
        return 0;
    }
    adxt->stm = func_020e0ff4(adxt->sjf, 0);
    if (adxt->stm == 0) {
        func_020e1bbc(adxt);
        return 0;
    }
    for (i = 0; i < nch; i++) {
        adxt->sjo[i] =
            func_020e3fa0(adxt->obuf + adxt->obufdist * i * 2, adxt->obufsize * 2, (adxt->obufdist - adxt->obufsize) * 2);
        if (adxt->sjo[i] == 0) {
            func_020e1bbc(adxt);
            return 0;
        }
    }
    adxt->sjd = func_020e0150(adxt->sjf, nch, adxt->sjo);
    if (adxt->sjd == 0) {
        func_020e1bbc(adxt);
        return 0;
    }
    adxt->rna = func_020e7354(adxt->sjo, nch, buf + nch * 0x40C0);
    if (adxt->rna == 0) {
        func_020e1bbc(adxt);
        return 0;
    }
    adxt->lsc = func_020e6d5c(adxt->sjf);
    if (adxt->lsc == 0) {
        func_020e1bbc(adxt);
        return 0;
    }
    func_020e6bf0(adxt->lsc, adxt->stm);
    func_020dd47c();
    adxt->unk38 = data_0214f788;
    adxt->unk3C = adxt->ibuflen / 2048;
    adxt->unk3E = adxt->unk3C * 0.85f;
    adxt->vol   = 0;
    for (i = 0; i < nch; i++) {
        adxt->pan[i] = -128;
    }
    adxt->unk46 = 0;
    adxt->unk6C = 1;
    adxt->unk54 = 0;
    adxt->unk58 = 0;
    adxt->unk5C = 0;
    adxt->unk60 = 0;
    adxt->unk64 = 0;
    adxt->unk68 = 0;
    adxt->unk6A = 0;
    adxt->unk6D = 1;
    adxt->unk72 = 0;
    adxt->unk88 = 0;
    func_020e1338(adxt);
    func_020e15bc(adxt, 1);
    adxt->used = 1;
    func_020dd470();
    return adxt;
}
