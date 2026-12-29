/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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
    void *sj;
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

u32 func_0211282c(char *str);

s32 func_020e6a4c(Lsc *lsc, char *fname, void *dir, s32 ofst, s32 nsct) {
    u32 len;
    u32 i;
    s32 id;
    Entry *e;

    if (lsc == 0) {
        func_020e6dc0(data_02130f00);
        return -1;
    }
    if (lsc->nstm >= 16) {
        return -1;
    }
    if (fname == 0) {
        func_020e6dc0(data_02130f2c);
        return -1;
    }
    id = lsc->entry[(lsc->wpos + 15) % 16].id;
    if (id == 0x7FFFFFFF) {
        id = 0;
    } else {
        id++;
    }
    e        = &lsc->entry[lsc->wpos];
    e->id    = id;
    e->fname = fname;
    len      = func_0211282c(fname);
    e->sum   = 0;
    for (i = 0; i < len; i++) {
        e->sum += (u8) fname[i] & 0xFF;
    }
    e->ofst = ofst;
    e->nsct = nsct;
    e->dir  = dir;
    e->stat = 0;
    e->rpos = 0;
    lsc->nstm++;
    lsc->wpos = (lsc->wpos + 1) % 16;
    if (lsc->stat == 1) {
        lsc->stat = 2;
    }
    return id;
}
