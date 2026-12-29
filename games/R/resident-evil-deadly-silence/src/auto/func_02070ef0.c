/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
/* near start: 8 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_02070ef0(void) {
    s32 t;
    s32 old;
    s32 r;

    t                                 = ((Obj *) &data_0213b2b4)->unk_04;
    old                               = data_02143cc0;
    r                                 = ((Unk1 *) &data_0213bdcc)->unk_10;
    ((Unk1 *) &data_0213bdcc)->unk_10 = r + (t - old);
    data_02143cc0                     = t;
}
