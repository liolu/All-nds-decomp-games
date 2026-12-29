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
    s32 unk0;
    void *dec;
    Sj *sji;
    Sj *sjo[2];
    Chunk cki;
    Chunk cko[2];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[8];
    s32 unk40;
    s32 unk44;
    u8 pad48[8];
    void (*func)(void *obj, s32 ch, u8 *data, s32 len);
    void *funcObj;
} Obj;

s32 func_020dbfa0(void *dec);
s32 func_020dbcf8(void *dec);
s32 func_020dbcf0(void *dec);
s32 func_020dc04c(void *dec);
s32 func_020dc00c(void *dec);
void func_020dbd00(void *dec);
s32 func_020df1d4(Obj *obj);
void func_020e43d8(Chunk *ck, s32 n, Chunk *ck1, Chunk *ck2);

void func_020df7dc(Obj *obj) {
    Chunk ck1;
    Chunk ck2;
    void *dec = obj->dec;
    Sj *sji   = obj->sji;
    s32 total = func_020dbfa0(dec);
    s32 nbyte = func_020dbcf8(dec);
    s32 nsmpl = func_020dbcf0(dec);
    s32 i;

    if (func_020dc04c(dec) != 1 || func_020df1d4(obj) != 1) {
        nsmpl = nsmpl < total - obj->unk34 ? nsmpl : total - obj->unk34;
    }
    func_020e43d8(&obj->cki, nbyte, &ck1, &ck2);
    sji->vt->putChunk(sji, 0, &ck1);
    sji->vt->ungetChunk(sji, 1, &ck2);
    for (i = 0; i < func_020dc00c(obj->dec); i++) {
        func_020e43d8(&obj->cko[i], nsmpl * 2, &ck1, &ck2);
        if (obj->func != 0) {
            obj->func(obj->funcObj, i, ck1.data, ck1.len);
        }
        obj->sjo[i]->vt->putChunk(obj->sjo[i], 1, &ck1);
        obj->sjo[i]->vt->ungetChunk(obj->sjo[i], 0, &ck2);
    }
    obj->unk2C += nsmpl;
    obj->unk30 += nbyte;
    obj->unk34 += nsmpl;
    obj->unk40 += nsmpl;
    obj->unk44 += nbyte;
    func_020dbd00(dec);
}
