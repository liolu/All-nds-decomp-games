/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s32 *gShipScreen;

void deleteComObjByComnoRect(s32 *, s32, s32);

void DeleteCancelButtonInShip(void) {
    if (GET_BITS(*gShipScreen, 10, 1) != 0) {
        *gShipScreen &= ~0x400;
        deleteComObjByComnoRect((s32 *) ((u8 *) gShipScreen + 0x3C), 0xFF69, 0xFF6B);
    }
}
