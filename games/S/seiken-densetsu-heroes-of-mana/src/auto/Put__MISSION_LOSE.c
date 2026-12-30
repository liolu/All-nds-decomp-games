/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void Put_MissionStartCompleteWinLose(int);
extern u8 gVsSettings[];

void Put__MISSION_LOSE(void) {
    gBattle->loseCount += 1;
    if (gBattle->loseCount >= 0x63) {
        gBattle->loseCount = 0x63;
    }
    if (gBattle->isChild == 0) {
        if (++gVsSettings[0xc] >= 0x63) {
            gVsSettings[0xc] = 0x63;
        }
        if (++gVsSettings[0x2b] >= 0x63) {
            gVsSettings[0x2b] = 0x63;
        }
    } else {
        if (++gVsSettings[0x2c] >= 0x63) {
            gVsSettings[0x2c] = 0x63;
        }
        if (++gVsSettings[0xb] >= 0x63) {
            gVsSettings[0xb] = 0x63;
        }
    }
    Put_MissionStartCompleteWinLose(6);
}
