/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    u8 unk_0[4];
    s32 unk_4;
} D;

void DWCi_Acc_SetMaskBits(D *, s32, s32, s32);

void DWCi_Acc_SetUserId(D *d, s32 a, s32 b) {
    s32 z = 0;
    DWCi_Acc_SetMaskBits(d, b, z, 0x7FF);
    d->unk_4 = a;
}
