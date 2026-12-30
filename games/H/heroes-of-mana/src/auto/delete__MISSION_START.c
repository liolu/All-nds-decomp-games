/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);
void *SearchComObjByComno(s32 *, s32);
s32 Delete_MissionStartCompleteWinLose();
s32 MoveOut_MissionStartAndComplete(s32);

void delete__MISSION_START(s32 unused, s32 unused2) {
    void *banner;

    MoveOut_MissionStartAndComplete(unused);
    for (;;) {
        banner = SearchComObjByComno(&gBattle->icons, 0xFFA5);
        if (banner == NULL || GET_BITS(M2C_FIELD(banner, s32 *, 0xC), 5, 5) != 0x12) {
            break;
        }
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
    }
    Delete_MissionStartCompleteWinLose();
}
