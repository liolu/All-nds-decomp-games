/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);
s32 IsThereAikyoEffect(s32, s32);

void WaitSyncAikyoEffect(void *effectNo, void *unitNo, s32 unused) {
    s32 unit;
    s32 effect;

    effect = effectNo;
    unit   = unitNo;
    for (;;) {
        if (IsThereAikyoEffect(effect, unit) == 0) {
            break;
        }
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
    }
}
