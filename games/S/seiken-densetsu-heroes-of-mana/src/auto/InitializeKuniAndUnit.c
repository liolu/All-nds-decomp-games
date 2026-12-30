/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void Kuni_InitAllNations(void);
void InitializeKuniAndUnit(void) {
    s32 i;
    Kuni_InitAllNations();
    for (i = 0; i < 0x20; i++) {
        (&gBattle->scriptVar0)[i] = 0;
    }
}
