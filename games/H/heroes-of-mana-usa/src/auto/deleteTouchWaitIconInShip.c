/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 deleteComObjByComno(s32, s32);
extern s32 gShipScreen;

void deleteTouchWaitIconInShip(void) {
    deleteComObjByComno(gShipScreen + 0x3C, 0xFF03);
}
