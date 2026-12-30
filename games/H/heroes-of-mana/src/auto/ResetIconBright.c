/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

ComIcon *SearchComObjByComno(void *, s32);

void ResetIconBright(s32 n) {
    ComIcon *icon = SearchComObjByComno(&gShipScreen->icons, n);
    if (icon != NULL) {
        icon->animFrame    = 0;
        icon->animNo       = icon->param;
        icon->loadFlags[0] = 0x8000;
    }
}
