/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

ComIcon *SearchComObjByComno(void *, s32);

void ChangeObjAnimeInShipAeng(s32 no, s32 add) {
    ComIcon *icon = SearchComObjByComno(&gShipScreen->icons, no);
    if (icon != NULL) {
        icon->animFrame    = 0;
        icon->animNo       = icon->param + add;
        icon->loadFlags[0] = 0x8000;
    }
}
