#include "m2c.h"

void BattleScene_SetLoopCount(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}
