/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Put_MissionStartCompleteWinLose(s32);

extern VsSettings gVsSettings;

void Put__MISSION_DRAW(void) {
    gBattle->drawCount++;
    if (gBattle->drawCount >= 0x63U) {
        gBattle->drawCount = 0x63U;
    }
    gVsSettings.drawCount2++;
    if (gVsSettings.drawCount2 >= 0x63U) {
        gVsSettings.drawCount2 = 0x63U;
    }
    gVsSettings.drawCount++;
    if (gVsSettings.drawCount >= 0x63U) {
        gVsSettings.drawCount = 0x63U;
    }
    Put_MissionStartCompleteWinLose(7);
}
