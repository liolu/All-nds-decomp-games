/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void ChainAndAnchorSetOFF(Unit *);
extern s32 searchHookSamePosObj(s32, s32);
extern s32 checkHookStatus();
extern void changeAnchoMode(Unit *);

void CheckAndSetGoingHook(Unit *ship, s32 x, s32 y) {
    if (ship->isShip) {
        if (ship->anchorState != 0) {
            ship->anchorState = 0;
            ship->sendAnchor  = 1;
            ChainAndAnchorSetOFF(ship);
        }
        if (searchHookSamePosObj(x, y) != -1) {
            s32 hookUnit = checkHookStatus();
            if (hookUnit != -1 && hookUnit != ship->unitNo) {
            } else {
                if (ship->anchorState != 1) {
                    ship->anchorState = 1;
                    ship->sendAnchor  = 1;
                }
                ship->anchorFrames = 0;
                ship->hookX        = (u16) x;
                ship->hookY        = (u16) y;
            }
        }
        changeAnchoMode(ship);
    }
}
