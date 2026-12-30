/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

s32 deleteComObj(void *);

void deleteTouchPosIconInShip(void) {
    if (gShipScreen->touchIcon != 0) {
        deleteComObj(((u8 *) gShipScreen) + 0x48);
        gShipScreen->touchIcon = 0;
    }
}
