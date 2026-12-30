/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void CameraPosToObj(Unit *unit) {
    gBattle->cameraDestX = unit->posX;
    gBattle->cameraDestY = unit->posY + unit->height + 0x2800;
    gBattle->cameraDestZ = unit->posZ;
}
