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
    s8 dly[8];
    s16 k0;
    s16 k1;
    s16 key;
    s16 mult;
    s16 add;
    s16 unk_3a;
} Pd;

extern Pd data_0214f7a4[2];
void *func_0211035c(void *, s32, u32);
void func_020ddd9c(s32 cut, s32 freq, s16 *k0, s16 *k1);

Pd *func_020e31c0(void) {
    Pd *pd;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (data_0214f7a4[i].used == 0) {
            break;
        }
    }
    if (i == 2) {
        return 0;
    }
    pd = &data_0214f7a4[i];
    func_0211035c(pd, 0, sizeof(Pd));
    data_0214f7a4[i].used = 1;
    pd->index             = i;
    pd->unk8              = 0;
    pd->stat              = 0;
    func_020ddd9c(0x1F4, 0xAC44, &pd->k0, &pd->k1);
    __builtin__clear(pd->dly, sizeof(pd->dly));
    return pd;
}
