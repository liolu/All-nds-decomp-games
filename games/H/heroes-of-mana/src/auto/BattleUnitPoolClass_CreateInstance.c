#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK BattleUnitPool_Construct();                      /* extern */

void BattleUnitPoolClass_CreateInstance(void) {
    if (MSL_OperatorNew(0x10) == 0) {
        return;
    }
    BattleUnitPool_Construct();
}
