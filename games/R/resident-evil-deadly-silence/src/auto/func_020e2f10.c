/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 used;
    s32 index;
    s32 unk8;
    s32 stat;
    s32 unk10;
    s32 mode;
    s8 *in;
    s32 nblk;
    s16 *outl;
    s16 *outr;
    s16 dlyl[2];
    s16 dlyr[2];
    s16 k0;
    s16 k1;
    s16 key;
    s16 mult;
    s16 add;
    s16 unk_3a;
} Pd;

s32 func_020de810(s8 *in, s32 nblk, s16 *out, s16 *hist, s16 k0, s16 k1, s16 *key, s16 mult, s16 add);
s32 func_020ddef4(s8 *in, s32 nblk, s16 *outl, s16 *histl, s16 *outr, s16 *histr, s16 k0, s16 k1, s16 *key, s16 mult, s16 add);
void func_020e3010(void);

void func_020e2f10(Pd *pd) {
    if (pd->stat == 1) {
        pd->stat = 2;
    }
    if (pd->stat != 2) {
        return;
    }
    if (pd->mode == 1) {
        pd->unk10 = func_020de810(pd->in, pd->nblk, pd->outl, pd->dlyl, pd->k0, pd->k1, &pd->key, pd->mult, pd->add);
    } else {
        pd->unk10 = func_020ddef4(pd->in, pd->nblk, pd->outl, pd->dlyl, pd->outr, pd->dlyr, pd->k0, pd->k1, &pd->key, pd->mult,
                                  pd->add);
        if (pd->unk10 % 2 == 1) {
            func_020e3010();
        }
    }
    pd->stat = 3;
}
