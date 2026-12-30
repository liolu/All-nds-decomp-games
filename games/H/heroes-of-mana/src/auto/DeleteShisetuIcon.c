/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 deleteComObjByComnoRect(s32, s32, s32);
extern s32 gShipScreen;

void DeleteShisetuIcon(void) {
    deleteComObjByComnoRect(gShipScreen + 0x3C, 0xFF09, 0xFF1A);
}
