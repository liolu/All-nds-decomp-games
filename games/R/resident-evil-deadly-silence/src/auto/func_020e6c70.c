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
    s32 id;
    char *fname;
    s32 sum;
    void *dir;
    s32 ofst;
    s32 nsct;
    s32 stat;
    s32 rpos;
} Entry;

typedef struct {
    s8 used;
    s8 stat;
    s8 unk2;
    s8 unk3;
    s32 unk4;
    Sj *sj;
    s32 unkC;
    s32 unk10;
    s32 flowLimit;
    s32 bufSize;
    s32 wpos;
    s32 rpos;
    s32 nstm;
    void *stm;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    Entry entry[16];
} Lsc;

void func_020e6dc0(char *msg);

void func_020e66b8(s32 *save);
void func_020e66ac(s32 *save);
Lsc *func_020e6d84(void);

Lsc *func_020e6c70(Sj *sj) {
    s32 save;
    Lsc *lsc;
    s32 i;

    if (sj == 0) {
        func_020e6dc0(data_02130f58);
        return 0;
    }
    func_020e66b8(&save);
    lsc = func_020e6d84();
    if (lsc == 0) {
        func_020e6dc0(data_02130f88);
    } else {
        lsc->sj        = sj;
        lsc->stat      = 0;
        lsc->bufSize   = sj->vt->getNumData(sj, 0) + sj->vt->getNumData(sj, 1);
        lsc->flowLimit = lsc->bufSize * 8 / 10;
        for (i = 0; i < 16; i++) {
            lsc->entry[i].stat = 0;
        }
        lsc->used = 1;
    }
    func_020e66ac(&save);
    return lsc;
}
