/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 touchIconEffectInShipCom(s32);

void touchIconEffectInShip(s32 unused) {
    if (touchIconEffectInShipCom(unused) == 1) {
        gBattle->tutorialTouched = 1;
    }
}
