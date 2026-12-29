/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

s32 func_020dd4e8(s8 *data, s32 len, s16 *ofst);
s32 func_020ddd2c(s8 *data, s32 len, s16 *ofst);
void func_020e1368(Adxt *adxt, s32 a);
void func_020e43d8(Chunk *ck, s32 n, Chunk *ck1, Chunk *ck2);
s32 func_020df3bc(void *sjd);
void func_020e008c(void *sjd);
void func_020e00ac(void *sjd);
void func_020df668(void *sjd);
s32 func_020e0100(void *sjd);
void func_020e00d8(void *sjd, s32 a);
s32 func_020df328(void *sjd);
void func_020df398(void *sjd, s32 a);
void func_020df388(void *sjd, s32 a);
void func_020df390(void *sjd, s32 a);

void func_020e2934(Adxt *adxt) {
    s16 ofst0;
    s16 ofst1;
    Chunk ck0;
    Chunk ck1;
    Chunk ck2;
    Chunk ck3;
    void *sjd;
    Sj *sji;
    s32 r0;
    s32 n0;
    s32 n1;
    s32 r1;

    sjd = adxt->sjd;
    sji = adxt->sji;
    if (adxt->unk98 == 0) {
        return;
    }
    ofst1 = 0;
    sji->vt->getChunk(sji, 1, 0x7FFFFFFF, &ck0);
    sji->vt->getChunk(sji, 1, 0x7FFFFFFF, &ck2);
    n1 = 0;
    n0 = 0;
    if (func_020dd4e8(ck0.data, ck0.len, &ofst0) != 0) {
        func_020e1368(adxt, 0);
        sji->vt->ungetChunk(sji, 1, &ck2);
        sji->vt->ungetChunk(sji, 1, &ck0);
        return;
    }
    n0 += ofst0;
    r0 = func_020ddd2c(ck0.data + n0, ck0.len - n0, &ofst0);
    if (r0 == 0) {
        r1 = -1;
    } else {
        r1 = func_020ddd2c(ck2.data, ck2.len, &ofst1);
    }
    n0 += ofst0;
    n1 += ofst1;
    if (r0 != 0 && r1 != 0) {
        sji->vt->ungetChunk(sji, 1, &ck2);
        sji->vt->ungetChunk(sji, 1, &ck0);
        func_020e1368(adxt, 0);
        return;
    }
    if (r0 == 0) {
        sji->vt->ungetChunk(sji, 1, &ck2);
        func_020e43d8(&ck0, n0, &ck0, &ck1);
        sji->vt->putChunk(sji, 0, &ck0);
        sji->vt->ungetChunk(sji, 1, &ck1);
    } else {
        sji->vt->putChunk(sji, 0, &ck0);
        func_020e43d8(&ck2, n1, &ck2, &ck3);
        sji->vt->putChunk(sji, 0, &ck2);
        sji->vt->ungetChunk(sji, 1, &ck3);
    }
    adxt->unkA4 += func_020df3bc(sjd);
    func_020e008c(sjd);
    func_020e00ac(sjd);
    func_020df668(sjd);
    if (func_020e0100(sjd) != 2) {
        func_020e1368(adxt, 0);
        return;
    }
    func_020e00d8(sjd, adxt->maxDecSmpl);
    func_020df398(sjd, func_020df328(sjd));
    func_020df388(sjd, 0);
    func_020df390(sjd, 0);
}
