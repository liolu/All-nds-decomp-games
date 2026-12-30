/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void RestoreRetryData(void);
void OS_SleepThread(s32);

void Goto_EventNoAndTitleNo(s16 eventNo, s32 titleNo) {
    s16 event;
    s32 title;

    event = eventNo;
    title = titleNo;
    RestoreRetryData();
    gBattle->bits_D4        = (gBattle->bits_D4 & ~0xFFFF) | (u16) title;
    gBattle->nextScenarioNo = event;
    gBattle->scriptAwake    = 0;
    OS_SleepThread(0);
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
    gBattle->scriptAwake = 0;
    OS_SleepThread(0);
}
