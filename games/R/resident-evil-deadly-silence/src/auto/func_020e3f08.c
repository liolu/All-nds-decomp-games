/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_021301dc[];
extern u8 data_02127908[];

typedef struct Sj Sj;

struct Sj {
    void *vt;
    s32 used;
    void *uuid;
    s32 ndata;
    s32 nroom;
    s32 wpos;
    s32 rpos;
    s32 buf;
    s32 bsize;
    s32 xsize;
    s32 cnt[4];
    void (*errFunc)(void *obj, s32 err);
    void *errObj;
};

extern Sj data_0214f820[0x90];
void func_020e4120(void *obj, s32 err);
void func_020e3c98(Sj *sj);

Sj *func_020e3f08(s32 buf, s32 bsize, s32 xsize) {
    s32 i;
    Sj *sj;

    for (i = 0; i < 0x90; i++) {
        if (data_0214f820[i].used == 0) {
            break;
        }
    }
    if (i == 0x90) {
        sj = 0;
    } else {
        sj                  = &data_0214f820[i];
        sj->used            = 1;
        data_0214f820[i].vt = data_021301dc;
        sj->buf             = buf;
        sj->bsize           = bsize;
        sj->xsize           = xsize;
        sj->uuid            = data_02127908;
        sj->errFunc         = func_020e4120;
        sj->errObj          = sj;
        func_020e3c98(sj);
    }
    return sj;
}
