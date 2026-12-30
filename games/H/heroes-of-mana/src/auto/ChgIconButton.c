/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *SearchComObjByComno(s32 *, s32);

void ChgIconButton(s32 comNo, s32 animNo) {
    ComIcon *icon = SearchComObjByComno(&gBattle->icons, comNo);
    if (icon != NULL) {
        icon->animFrame = 0;
        switch (animNo) {
            case 0:
                icon->animNo       = icon->param;
                icon->loadFlags[0] = 0x8000;
                break;
            default:
                icon->animNo       = animNo;
                icon->loadFlags[0] = 0x8000;
                break;
        }
    }
}
