#include "m2c.h"

void DWCi_Acc_SetPlayerId(void *loginId, s32 playerId) {
    M2C_FIELD(loginId, s32 *, 8) = playerId;
}
