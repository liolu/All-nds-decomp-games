/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *SearchComObjByComno(s32 *, s32);

void MoveOut_MissionStartAndComplete(void) {
    ComIcon *icon;

    icon = SearchComObjByComno(&gBattle->icons, 0xFFA5);
    if (icon != NULL) {
        icon->param                 = -0x100;
        M2C_FIELD(icon, s32 *, 0xC) = (M2C_FIELD(icon, s32 *, 0xC) & ~0x3E0) | 0x240;
    }
}
