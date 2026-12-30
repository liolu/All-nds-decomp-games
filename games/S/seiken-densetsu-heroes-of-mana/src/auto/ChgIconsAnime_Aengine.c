/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ChgIconsAnime_Aengine(ComIcon *icon, u16 animNo) {
    if (icon->animNo != animNo) {
        icon->animFrame    = 0;
        icon->animNo       = animNo;
        icon->loadFlags[0] = 0x8000;
    }
}
