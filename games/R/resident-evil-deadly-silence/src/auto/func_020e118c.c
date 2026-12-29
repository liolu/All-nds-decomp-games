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
    s8 unk3;
    Sj *unk4;
    void *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s8 unk44;
    s8 unk45;
    s8 unk46;
    s8 unk47;
    s8 unk48;
    s8 unk49;
    s8 unk4A;
    s8 unk4B;
    s32 unk4C;
    char *unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Stm;

void func_020e03bc(void);
void func_020e03b0(void);

void func_020e118c(Stm *stm, void *a, s32 b, s32 size, Sj *sj) {
    func_020e03bc();
    stm->stat  = 1;
    stm->unk2  = 0;
    stm->unk4  = sj;
    stm->unk8  = a;
    stm->unkC  = b;
    stm->unk10 = size;
    stm->unk14 = size / 2048 + (size % 2048 > 0 ? 1 : 0);
    stm->unk2C = 0x200;
    stm->unk58 = 0;
    stm->unk5C = 0xFFFFF;
    stm->unk30 = stm->unk14;
    if (stm->unk4 != 0) {
        stm->unk40 = sj->vt->getNumData(sj, 0) + sj->vt->getNumData(sj, 1);
        stm->unk18 = stm->unk40;
        stm->unk1C = stm->unk18;
    }
    stm->unk44 = 0;
    stm->used  = 1;
    func_020e03b0();
}
