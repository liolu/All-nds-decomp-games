#include "m2c.h"

s32 DWCi_Acc_GetPlayerId(void *friendData) {
    return M2C_FIELD(friendData, s32 *, 8);
}
