/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"
void GetShipDamageWhenInShip(u32 nationNo) {
    if (nationNo == gBattle->myNation) {
        if (gBattle->inShip != 0) {
            ShipScreen *screen  = gShipScreen;
            screen->shakeFrames = 7;
        }
    }
}
