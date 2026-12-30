/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OnlyDeleteDelTexOne(s32);

void OnlyDeleteDelTex(void) {
    OnlyDeleteDelTexOne(gBattle->texDeleteList);
    gBattle->texDeleteList = 0;
}
