#include "m2c.h"

M2C_UNK PushCommand_impl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);

M2C_UNK SNDi_SetPlayerParam(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK SNDi_SetTrackParam(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);

void SND_SetTrackAllocatableChannel(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    PushCommand_impl(9, arg0, arg1, arg2, 0);
}
