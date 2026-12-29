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

extern Obj data_0214f494[2];
void func_020dfcfc(void);
s32 func_020e3470(Sj *sj);
s32 func_020e33d8(Sj *sj);
s32 func_020e3340(Sj *sj);
void *func_020dc57c(s32 nch, s32 buf, s32 size, s32 step);
void func_020dc05c(void *dec, void (*func)(void), Obj *obj);
void func_020e0270(Obj *obj);

Obj *func_020e0150(Sj *sji, s32 nch, Sj **sjo) {
    s32 i;
    s32 buf;
    Obj *obj;
    s32 size;
    Sj *sj;
    s32 step;

    sj = sjo[0];
    for (i = 0; i < 2; i++) {
        if (data_0214f494[i].used == 0) {
            break;
        }
    }
    if (i == 2) {
        return 0;
    }
    obj      = &data_0214f494[i];
    buf      = func_020e3470(sj);
    size     = func_020e33d8(sj) / 2;
    step     = size + func_020e3340(sj) / 2;
    obj->dec = func_020dc57c(nch, buf, size, step);
    if (obj->dec == 0) {
        return 0;
    }
    func_020dc05c(obj->dec, func_020dfcfc, obj);
    obj->sji = sji;
    obj->nch = nch;
    for (i = 0; i < nch; i++) {
        obj->sjo[i] = sjo[i];
    }
    obj->stat = 0;
    func_020e0270(obj);
    obj->trapFunc = 0;
    obj->trapObj  = 0;
    obj->func     = 0;
    obj->funcObj  = 0;
    obj->used     = 1;
    return obj;
}
