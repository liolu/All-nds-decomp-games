#include "m2c.h"

M2C_UNK NNS_SndPlayerMoveVolume(void *, s32, M2C_UNK);
extern void *data_02038588;

void Sound_SetSeVolume(s32 arg0, M2C_UNK arg1) {
    if (data_02038588 == NULL) {
        return;
    }
    if (((u32) (M2C_FIELD(data_02038588, s32 *, 0xAC) << 0x10) >> 0x1F) != 0) {
        NNS_SndPlayerMoveVolume(data_02038588 + 4, arg0, arg1);
    }
    M2C_FIELD(data_02038588, s32 *, 0xAC) =
        (s32) ((M2C_FIELD(data_02038588, s32 *, 0xAC) & ~0x3F80) | ((u32) (arg0 << 0x19) >> 0x12));
}
