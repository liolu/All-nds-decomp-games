/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void PutEventTitle(s32, s32);
void Routine_PutEventTitle(s32 a, s32 b) {
    gBattle->cameraUnit = NULL;
    PutEventTitle(a, b);
}
