/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern int data_ov003_020a8f10[];
extern void ReleaseSenarioScript(void);
extern void MIi_CpuClear16(int, int, int);
extern int OS_IsThreadAvailable(void);
extern void OS_InitThread(void);
extern void Sys_LoadOverlayByIndex(int);
extern void OS_CreateThread(void *, int, int, int, int, int);

void SetUpSenarioScript(int n) {
    ReleaseSenarioScript();
    if (n < 0x66) {
        gBattle->eventRunning      = 1;
        gBattle->mapScrolling      = 0;
        gBattle->scriptFrames      = 0;
        gBattle->scenarioNo        = n;
        gBattle->activeScriptStack = gBattle->scriptStack;
        MIi_CpuClear16(0, gBattle->activeScriptStack, 0x1400);
        if (OS_IsThreadAvailable() != 1) {
            OS_InitThread();
        }
        Sys_LoadOverlayByIndex(n + 0x16);
        OS_CreateThread(gBattle->scriptThread, data_ov003_020a8f10[n], 0x7B, gBattle->activeScriptStack + 0x1400, 0x1400, 10);
        gBattle->scriptEnded    = 0;
        gBattle->nextScenarioNo = -1;
    }
}
