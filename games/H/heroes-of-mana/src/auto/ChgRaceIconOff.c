/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ChangeComObjByFuncAndNo(s32 *, s32, s32 *);
extern s32 ChgRaceIconOffOne;

void ChgRaceIconOff(void) {
    ChangeComObjByFuncAndNo(&gBattle->icons, 0xFFA4, &ChgRaceIconOffOne);
}
