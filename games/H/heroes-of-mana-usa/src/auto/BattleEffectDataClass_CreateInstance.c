#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK BattleEffectData_Construct();                      /* extern */

void BattleEffectDataClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x10) == 0) {
        return;
    }
    BattleEffectData_Construct();
}
