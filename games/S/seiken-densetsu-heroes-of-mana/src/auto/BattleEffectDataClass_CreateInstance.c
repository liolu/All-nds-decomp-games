#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 BattleEffectData_Construct();

void BattleEffectDataClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x10) == 0) {
        return;
    }
    BattleEffectData_Construct();
}
