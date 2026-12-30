/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

ComIcon *SearchComObjByComno(void *);

void PutOffButton(void) {
    ComIcon *icon;

    if (gShipScreen->pressedIcon != 0xFFFF) {
        icon = SearchComObjByComno(&gShipScreen->icons);
        if (icon != NULL) {
            icon->animFrame    = 0;
            icon->animNo       = icon->param;
            icon->loadFlags[0] = 0x8000;
        }
        gShipScreen->pressedIcon = 0xFFFF;
    }
}
