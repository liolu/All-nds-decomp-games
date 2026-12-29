/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 *data;
    s32 len;
} Chunk;

typedef struct {
    void *vt;
    s32 used;
    s32 uuid;
    s32 ndata;
    s32 nroom;
    s32 wpos;
    s32 rpos;
    s8 *buf;
    s32 bsize;
    s32 xsize;
    s32 cnt28;
    s32 cnt2C;
    s32 cnt30;
    s32 cnt34;
    void (*errFunc)(void *obj, s32 err);
    void *errObj;
} Sjrbf;

void func_020e40e4(char *id, char *msg);

void func_020e3990(Sjrbf *sj, s32 id, s32 n, Chunk *ck) {
    if (sj == 0) {
        func_020e40e4(data_02130428, data_02130434);
        return;
    }
    if (sj->used == 0) {
        func_020e40e4(data_02130450, data_0213045c);
        return;
    }
    if (sj->bsize == 0) {
        func_020e40e4(data_0213047c, data_02130488);
        return;
    }
    if (id == 0) {
        ck->len  = sj->nroom < sj->xsize + (sj->bsize - sj->wpos) ? sj->nroom : sj->xsize + (sj->bsize - sj->wpos);
        ck->len  = ck->len < n ? ck->len : n;
        ck->data = sj->buf + sj->wpos;
        sj->wpos = (sj->wpos + ck->len) % sj->bsize;
        sj->nroom -= ck->len;
        sj->cnt28 += ck->len;
    } else if (id == 1) {
        ck->len  = sj->ndata < sj->xsize + (sj->bsize - sj->rpos) ? sj->ndata : sj->xsize + (sj->bsize - sj->rpos);
        ck->len  = ck->len < n ? ck->len : n;
        ck->data = sj->buf + sj->rpos;
        sj->rpos = (sj->rpos + ck->len) % sj->bsize;
        sj->ndata -= ck->len;
        sj->cnt30 += ck->len;
    } else {
        ck->len  = 0;
        ck->data = 0;
        if (sj->errFunc != 0) {
            sj->errFunc(sj->errObj, -3);
        }
    }
}
