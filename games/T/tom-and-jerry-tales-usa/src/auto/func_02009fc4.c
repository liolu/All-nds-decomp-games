#include "m2c.h"

s32 *func_0203f5d8();
M2C_UNK NNS_SndHeapGetFreeSize(s32);
M2C_UNK NNS_SndArcLoadSeqArc(M2C_UNK, s32);

void func_02009fc4(M2C_UNK arg0) {
    s32 *temp_r0;

    temp_r0 = func_0203f5d8();
    NNS_SndHeapGetFreeSize(*temp_r0);
    NNS_SndArcLoadSeqArc(arg0, *temp_r0);
}
