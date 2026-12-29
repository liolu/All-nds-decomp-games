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
    s8 used;
    s8 unk1;
    s8 stat;
    s8 nch;
    void *sjd;
    u8 unk_08[0xC];
    Sj *sjf;
    u8 unk_18[0x54];
    s8 unk6C;
    u8 unk_6d[0x53];
    s32 unkC0;
} Adxt;

void func_020deb88(char *msg);
s32 func_020df3c4(void *sjd);
s32 func_020df2d8(void *sjd);
s32 func_020df2b8(void *sjd);

void func_020e13a0(Adxt *adxt, s32 flag) {
    s32 ndata;
    s32 pos;
    s32 st;
    s32 nsct;
    s32 len;

    if (adxt == 0) {
        func_020deb88(data_0212ff70);
        return;
    }
    if (adxt->sjf != 0) {
        ndata = adxt->sjf->vt->getNumData(adxt->sjf, 1);
    } else {
        ndata = 0;
    }
    if (adxt->stat != 4 && adxt->unk6C == 1 && flag == 0) {
        pos  = ndata + func_020df3c4(adxt->sjd);
        nsct = (func_020df2d8(adxt->sjd) + 0x7FF) / 2048;
        st   = nsct * 2048;
        len  = (func_020df2b8(adxt->sjd) + 0x7FF) / 2048 * 2048 - nsct * 2048;
        if (len <= 0) {
            adxt->unkC0 = 0;
        } else {
            adxt->unkC0 = st + len * ((pos - st) / len);
        }
    }
    adxt->unk6C = flag;
}
