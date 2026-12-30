/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void scscstParameterInit(void) {
    gBattle->scenarioNo        = -1;
    gBattle->scriptEnded       = 0;
    gBattle->eventTimer        = 0;
    gBattle->deathCheckNo      = 0;
    gBattle->deathCount        = 0;
    gBattle->mode_D0_13        = 5;
    gBattle->hideHpBars        = 0;
    gBattle->activeScriptStack = 0;
    gBattle->eventRunning      = 0;
    gBattle->godBeastCallback  = 0;
}
