#include "m2c.h"

M2C_UNK NNS_SndArcStrmStop(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020ba3c0;
extern M2C_UNK data_020ba3c8;
extern M2C_UNK data_020ba3cc;
extern M2C_UNK data_020ba3d0;
extern M2C_UNK data_020ba3dc;

void func_0203f920(void) {
    if (M2C_FIELD(&data_020ba3c0, s32 *, 4) == 0) {
        return;
    }
    NNS_SndArcStrmStop(&data_020ba3dc, 0);
    NNS_SndArcStrmStop(&data_020ba3c8, 0);
    NNS_SndArcStrmStop(&data_020ba3cc, 0);
    NNS_SndArcStrmStop(&data_020ba3d0, 0);
}
