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
    s8 nch;
    s8 unk3;
    void *dec;
    Sj *sji;
    Sj *sjo[2];
    Chunk cki;
    Chunk cko[2];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    void (*trapFunc)(void *obj);
    void *trapObj;
    void (*func)(void *obj, s32 ch, s8 *data, s32 len);
    void *funcObj;
    s8 unk58[0x40];
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
} Obj;

s32 func_020dc04c(void *dec);
void func_020e43d8(Chunk *ck, s32 n, Chunk *ck1, Chunk *ck2);
s32 func_020df1d4(Obj *obj);
s32 func_020dd4e8(s8 *data, s32 len, s16 *ofst);
s32 func_020df328(Obj *obj);
s32 func_020df338(Obj *obj);
void func_020dbd68(void *dec, s8 *data, s32 len);
void func_020dbd54(void *dec);

static inline s16 Swap16(s16 v) {
    return ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
}

void func_020df9a4(Obj *obj) {
    Chunk ck;
    s16 ofst;
    void *dec = obj->dec;
    Sj *sji   = obj->sji;
    s32 i;
    s32 len;
    s32 nroom;

    if (obj->unk3C >= 0 && obj->unk40 >= obj->unk3C && obj->trapFunc != 0) {
        obj->trapFunc(obj->trapObj);
    }
    if (obj->unk3 == 1 && sji->vt->getNumData(sji, 1) == 0) {
        obj->stat = 3;
        return;
    }
    sji->vt->getChunk(sji, 1, 0x7FFFFFFF, &obj->cki);
    if (func_020dc04c(dec) == 0 && obj->cki.len >= 4 && (u16) Swap16(*(s16 *) obj->cki.data) == 0x8001) {
        obj->stat = 3;
        if (func_020dd4e8(obj->cki.data, obj->cki.len, &ofst) == 0) {
            if (ofst > obj->cki.len) {
                sji->vt->ungetChunk(sji, 1, &obj->cki);
                return;
            }
            func_020e43d8(&obj->cki, ofst, &obj->cki, &ck);
            sji->vt->putChunk(sji, 0, &obj->cki);
            sji->vt->ungetChunk(sji, 1, &ck);
        }
        if (obj->unk9C == 0) {
            return;
        }
        do {
            sji->vt->getChunk(sji, 1, 0x7FFFFFFF, &obj->cki);
            len = obj->cki.len;
            if (len == 0) {
                return;
            }
            for (i = 0; i < len; i++) {
                if (obj->cki.data[i] != 0) {
                    break;
                }
            }
            func_020e43d8(&obj->cki, i, &obj->cki, &ck);
            sji->vt->putChunk(sji, 0, &obj->cki);
            sji->vt->ungetChunk(sji, 1, &ck);
        } while (i >= len);
        return;
    }
    if (obj->unk34 >= func_020df328(obj)) {
        if (func_020dc04c(dec) != 1 || func_020df1d4(obj) != 1) {
            obj->stat = 3;
            sji->vt->ungetChunk(sji, 1, &obj->cki);
            return;
        }
    }
    nroom = func_020df338(obj);
    if (obj->sjo[0]->vt->getNumData(obj->sjo[0], 0) / 2 < nroom) {
        sji->vt->ungetChunk(sji, 1, &obj->cki);
        return;
    }
    if (func_020dc04c(dec) == 10) {
        sji->vt->ungetChunk(sji, 1, &obj->cki);
    }
    func_020dbd68(dec, obj->cki.data, obj->cki.len);
    func_020dbd54(dec);
}
