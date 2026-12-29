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

void func_020e4260(void);
void func_020e4254(void);
void func_02110374(void *dst, const void *src, u32 n);

void func_020e37d8(Sjrbf *sj, s32 id, Chunk *ck) {
    s32 pos;
    s32 n;

    if (sj == 0) {
        func_020e40e4(data_021303d4, data_021303e0);
        return;
    }
    if (sj->used == 0) {
        func_020e40e4(data_021303fc, data_02130408);
        return;
    }
    if (ck->len <= 0 || ck->data == 0) {
        return;
    }
    if (id == 1) {
        pos = ck->data - sj->buf;
        if (pos < sj->xsize) {
            n = ck->len < sj->xsize - pos ? ck->len : sj->xsize - pos;
            func_02110374(sj->buf + (sj->bsize + pos), ck->data, n);
        }
        pos = ck->len + (ck->data - sj->buf);
        if (pos > sj->bsize) {
            n = ck->len < pos - sj->bsize ? ck->len : pos - sj->bsize;
            func_02110374(sj->buf, sj->buf + (pos - n), n);
        }
        func_020e4260();
        sj->ndata += ck->len;
        sj->cnt34 += ck->len;
        func_020e4254();
    } else if (id == 0) {
        func_020e4260();
        sj->nroom += ck->len;
        sj->cnt2C += ck->len;
        func_020e4254();
    } else {
        func_020e4260();
        ck->len  = 0;
        ck->data = 0;
        func_020e4254();
        if (sj->errFunc != 0) {
            sj->errFunc(sj->errObj, -3);
        }
    }
}
