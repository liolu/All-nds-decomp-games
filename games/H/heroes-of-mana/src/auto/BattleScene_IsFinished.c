#include "m2c.h"

s32 BattleScene_IsLoopEnabled();                          /* extern */
s32 BattleScene_AllEventsDone(M2C_UNK);                   /* extern */

s32 BattleScene_IsFinished(M2C_UNK arg0) {
    if (BattleScene_IsLoopEnabled() != 0) {
        return 0;
    }
    return BattleScene_AllEventsDone(arg0);
}
