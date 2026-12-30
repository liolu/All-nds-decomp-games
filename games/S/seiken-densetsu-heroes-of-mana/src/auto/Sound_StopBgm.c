#include "m2c.h"

M2C_UNK NNS_SndPlayerStopSeq(void *, M2C_UNK);
extern void *data_02038588;

void Sound_StopBgm(void) {
    if (data_02038588 == NULL) {
        return;
    }
    if (((u32) (M2C_FIELD(data_02038588, s32 *, 0xAC) << 0xF) >> 0x1F) == 0) {
        return;
    }
    NNS_SndPlayerStopSeq(data_02038588, 0);
}
