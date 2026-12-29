/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 *data;
    s32 len;
} Chunk;

typedef struct Sj Sj;

typedef struct {
    void *unk0[6];
    void (*getChunk)(Sj *sj, s32 id, s32 n, Chunk *ck);
    void (*ungetChunk)(Sj *sj, s32 id, Chunk *ck);
    void (*putChunk)(Sj *sj, s32 id, Chunk *ck);
} SjVtbl;

struct Sj {
    SjVtbl *vt;
};

typedef struct {
    s8 used;
    s8 stat;
    s8 nch;
    s8 unk3;
    u8 unk_04[8];
    Sj *sj[2];
    u8 unk_14[0x8C];
    s32 unkA0;
    s32 unkA4;
} Obj;

void *func_0211035c(void *, s32, u32);

void func_020df530(Obj *obj) {
    Chunk ck;
    s32 i;
    s32 nb;
    s32 n;

    nb = obj->unkA0 * 2;
    for (i = 0; i < obj->nch; i++) {
        obj->sj[i]->vt->getChunk(obj->sj[i], 0, 0x7FFFFFFF, &ck);
        nb = nb < ck.len ? nb : ck.len;
        obj->sj[i]->vt->ungetChunk(obj->sj[i], 0, &ck);
    }
    n  = nb / 2;
    nb = n * 2;
    if (nb <= 0) {
        return;
    }
    for (i = 0; i < obj->nch; i++) {
        obj->sj[i]->vt->getChunk(obj->sj[i], 0, nb, &ck);
        func_0211035c(ck.data, 0, nb);
        obj->sj[i]->vt->putChunk(obj->sj[i], 1, &ck);
    }
    obj->unkA0 -= n;
}
