/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *searchGundanLeaderObj(u32);

void ChangeCamera2MyKuniLeader(void) {
    Unit *leader;

    leader = searchGundanLeaderObj(gBattle->myNation);
    if (leader != NULL) {
        gBattle->cameraDestX      = leader->posX;
        gBattle->cameraDestY      = leader->posY + leader->height + 0x2800;
        gBattle->cameraDestZ      = leader->posZ;
        gBattle->cameraMoveFrames = 1;
        gBattle->cameraUnit       = (CameraUnit *) leader;
    }
}
