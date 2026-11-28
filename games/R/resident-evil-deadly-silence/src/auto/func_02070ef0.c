/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
/* near start: 8 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

extern M2C_UNK data_0213b2b4;
extern M2C_UNK data_0213bdcc;
extern s32 data_02143cc0;

void func_02070ef0(void) {
    s32 t;
    s32 old;
    s32 r;

    t                                      = M2C_FIELD(&data_0213b2b4, s32 *, 4);
    old                                    = data_02143cc0;
    r                                      = M2C_FIELD(&data_0213bdcc, s32 *, 0x10);
    M2C_FIELD(&data_0213bdcc, s32 *, 0x10) = r + (t - old);
    data_02143cc0                          = t;
}
