/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteComObj(void *);
s32 deleteComObjByComno(s32, s32);
extern s32 gShipScreen;

void DeleteTutorialIcon(void) {
    if (gBattle->inShip != 0) {
        deleteComObjByComno(gShipScreen + 0x40, 0xFF02);
    } else {
        deleteComObj(((u8 *) gBattle) + 0x798);
    }
}
