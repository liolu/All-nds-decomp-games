/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ChainAndAnchorSetOFF(Unit *ship) {
    ship->chainModel->visible  = 0;
    ship->anchorModel->visible = 0;
    ship->anchorFrames         = 0;
}
