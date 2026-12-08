/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    u8 unk_0[4];
    s32 unk_4;
} D;

void func_ov123_02094b48(D *, s32, s32, s32);

void func_ov123_02094ad0(D *d, s32 a, s32 b) {
    s32 z = 0;
    func_ov123_02094b48(d, b, z, 0x7FF);
    d->unk_4 = a;
}
