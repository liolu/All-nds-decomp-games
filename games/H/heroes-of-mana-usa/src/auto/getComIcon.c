/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u16 getComIcon(ComIcon *icon, s32 x, s32 y) {
    if (icon != 0) {
        BattleState *battle = gBattle;
        do {
            if (icon->comNo != 0xFFFF) {
                if (icon->screen == battle->mapOnBottomScreen && icon->hidden == 0 && icon->enabled != 0) {
                    s32 centerX   = icon->x + icon->offsetX;
                    s32 halfWidth = icon->halfWidth;
                    if (centerX - halfWidth < x && halfWidth + centerX > x) {
                        s32 centerY    = icon->y + icon->offsetY;
                        s32 halfHeight = icon->halfHeight;
                        if (centerY - halfHeight < y && halfHeight + centerY > y) {
                            gComIconHit.cur = icon;
                            return icon->comNo;
                        }
                    }
                }
            }
            icon = icon->next;
        } while (icon != 0);
    }
    return 0xFFFF;
}
