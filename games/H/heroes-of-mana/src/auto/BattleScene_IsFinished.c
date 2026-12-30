#include "m2c.h"

s32 BattleScene_IsLoopEnabled();
s32 BattleScene_AllEventsDone(s32);

s32 BattleScene_IsFinished(s32 self) {
    if (BattleScene_IsLoopEnabled() != 0) {
        return 0;
    }
    return BattleScene_AllEventsDone(self);
}
