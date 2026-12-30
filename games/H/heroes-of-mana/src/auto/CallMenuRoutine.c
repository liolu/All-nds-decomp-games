/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 InShipRoutine();
void MIi_CpuClear16(s32, void *, s32);
void ReflectSystemConfig(void);
void Sys_LoadOverlayByIndex(s32);
void Sys_UnloadOverlayByIndex(s32);

void CallMenuRoutine(void) {
    s32 r;

    Sys_LoadOverlayByIndex(0xA);
    if (gBattle->scenarioNo == -1 || gBattle->eventRunning) {
        MIi_CpuClear16(0, gBattle->victoryMesNos, 0xC);
    }
    if (gBattle->touchMode == 3 || gBattle->touchMode == 4) {
        gBattle->touchMode = 0;
    }
    gBattle->gameTimeStopped = 1;
    r                        = InShipRoutine(0, gBattle->victoryMesNos);
    gBattle->gameTimeStopped = 0;
    Sys_UnloadOverlayByIndex(0xA);
    if (r == 1) {
        Sys_LoadOverlayByIndex(9);
        InShipRoutine(0);
        Sys_UnloadOverlayByIndex(9);
    }
    ReflectSystemConfig();
}
