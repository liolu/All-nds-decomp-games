#include "m2c.h"

M2C_UNK func_02046d90(M2C_UNK);
M2C_UNK NNS_SndPlayerStopSeqAll(M2C_UNK);
M2C_UNK NNS_SndHeapLoadState(s32, M2C_UNK);
extern M2C_UNK data_020ba3c0;

void func_0203f698(void) {
    if (M2C_FIELD(&data_020ba3c0, s32 *, 4) == 0) {
        return;
    }
    NNS_SndPlayerStopSeqAll(0);
    func_02046d90(0);
    NNS_SndHeapLoadState(M2C_FIELD(&data_020ba3c0, s32 *, 0x20), 1);
}
