/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
extern int PM_SetLCDPower(int);
extern void VBlankIntrWaitInGame(void);
extern void MoveUnitAndAnime(int, int);
extern void ScenarioScriptMove(void);
extern void ComIcomMoveOnly(void *, int, int, int);

void panelOpenRoutine(void) {
    u32 saved = gLowLevelWork.battle->gameTimeStopped;
    u32 f     = gLowLevelWork.battle->isMultiplayer;
    if (f == 0 || gLowLevelWork.battle->vsResult == 0) {
        if (f == 0) {
            gLowLevelWork.battle->gameTimeStopped = 1;
        }
        if (PM_SetLCDPower(0) != 1) {
            do {
                VBlankIntrWaitInGame();
            } while (PM_SetLCDPower(0) != 1);
        }
        for (;;) {
            if (((int) (*(unsigned short *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 0) {
                break;
            }
            VBlankIntrWaitInGame();
            if (gLowLevelWork.battle->isMultiplayer == 0) {
                continue;
            }
            MoveUnitAndAnime(0, 1);
            ScenarioScriptMove();
            ComIcomMoveOnly((char *) gLowLevelWork.battle + 0x78c, -0x80, 0x180, 0);
            if (gLowLevelWork.battle->vsResult == 0) {
                continue;
            }
            break;
        }
        if (PM_SetLCDPower(1) != 1) {
            do {
                VBlankIntrWaitInGame();
            } while (PM_SetLCDPower(1) != 1);
        }
        if (gLowLevelWork.battle->isMultiplayer == 0) {
            gLowLevelWork.battle->gameTimeStopped = saved;
        }
    }
}
