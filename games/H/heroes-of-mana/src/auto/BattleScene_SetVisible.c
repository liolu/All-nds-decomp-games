#include "m2c.h"

void BattleScene_SetVisible(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x34) = arg1;
}
