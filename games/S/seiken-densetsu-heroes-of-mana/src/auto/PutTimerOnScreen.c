/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void DeleteTimerOnScreen(void);
u32 GetPlanTimer(void);
u32 SetKazuByObj(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);

void PutTimerOnScreen(void) {
    s32 remaining;
    u32 elapsed;
    u32 limit;

    limit = ((u32) gBattle->bits_D8 << 0xA) >> 0x1F;
    if (limit != 0 && (limit = gBattle->timeLimit) != 0) {
        elapsed = GetPlanTimer();
        limit   = gBattle->timeLimit;
        if (limit < elapsed) {
            remaining = 0;
        } else {
            remaining = limit - elapsed;
        }
        if (remaining != gBattle->gameTimeCount) {
            DeleteTimerOnScreen();
            gBattle->gameTimeCount = remaining;
            gBattle->timerNumber   = SetKazuByObj(gBattle->gameTimeCount, 0xD0, 0x10, 0, 1, 0, 1, 0);
        }
    } else {
        DeleteTimerOnScreen();
    }
}
