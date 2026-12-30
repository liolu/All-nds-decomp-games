#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 BattleUnitPool_Construct();

void BattleUnitPoolClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x10) == 0) {
        return;
    }
    BattleUnitPool_Construct();
}
