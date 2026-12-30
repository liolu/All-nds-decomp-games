#include "m2c.h"

M2C_UNK NNS_SndPlayerStopSeq(void *, M2C_UNK);
extern void *data_0203678c;

void Sound_StopBgm(void) {
    if (data_0203678c == NULL) {
        return;
    }
    if (((u32) (M2C_FIELD(data_0203678c, s32 *, 0xAC) << 0xF) >> 0x1F) == 0) {
        return;
    }
    NNS_SndPlayerStopSeq(data_0203678c, 0);
}
