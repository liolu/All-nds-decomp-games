/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u16 getComIconRect(ComIcon *p, s32 x, s32 y, u32 lo, u32 hi) {
    while (p != NULL) {
        u16 id = p->comNo;
        if (id != 0xFFFF && p->screen == gBattle->mapOnBottomScreen && p->enabled && !p->hidden) {
            if (lo <= id && id <= hi) {
                s32 cx = p->x + p->offsetX;
                if (cx - p->halfWidth < x && p->halfWidth + cx > x) {
                    s32 cy = p->y + p->offsetY;
                    if (cy - p->halfHeight < y && p->halfHeight + cy > y) {
                        gComIconHit.cur = p;
                        return p->comNo;
                    }
                }
            }
        }
        p = p->next;
    }
    return 0xFFFF;
}
