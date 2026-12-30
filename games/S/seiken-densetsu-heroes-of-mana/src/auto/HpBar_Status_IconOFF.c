/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void HpBar_Status_IconOFF(void) {
    gBattle->hideHpBars = 1;
}
