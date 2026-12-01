#include "m2c.h"

M2C_UNK func_0203fa3c(s32);
M2C_UNK NNS_SndArcStrmStop(M2C_UNK *, M2C_UNK);
s32 NNS_SndArcStrmGetCurrentPlayingPos(M2C_UNK *);
s32 NNS_SndArcStrmGetTimeLength(M2C_UNK *);
extern M2C_UNK data_0206db30;
extern M2C_UNK data_020ba3dc;

void func_0203fc60(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = NNS_SndArcStrmGetCurrentPlayingPos(&data_020ba3dc);
    temp_r0 = NNS_SndArcStrmGetTimeLength(&data_020ba3dc);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r4 < (s32) (temp_r0 - 1)) {
        return;
    }
    NNS_SndArcStrmStop(&data_020ba3dc, 0);
    func_0203fa3c(M2C_FIELD(&data_0206db30, s32 *, 0x28));
}
