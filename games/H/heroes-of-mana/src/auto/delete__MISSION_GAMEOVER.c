/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Delete_MissionGameOver(s32);
s32 WaitSyncCounter(s32);

void delete__MISSION_GAMEOVER(s32 unused) {
    Delete_MissionGameOver(unused);
    WaitSyncCounter(1);
}
