/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MoveColorRoll(void) {
    ColorRoll *r;
    u32 off;
    u32 i;
    s32 sp;
    u32 a;

    for (r = gBattle->colorRolls; r != NULL; r = r->next) {
        sp = r->speed;
        if (sp >= 0) {
            off = (-gBattle->frame / r->interval) % (r->colorCount / (sp < 0 ? -sp : sp));
        } else {
            off = (gBattle->frame / r->interval) % (r->colorCount / (sp < 0 ? -sp : sp));
        }
        off = off * (sp < 0 ? -sp : sp);
        for (i = 0; i < r->colorCount; i++) {
            (r->dst + r->firstColor)[i] = (r->src + r->firstColor)[(off + i) % r->colorCount];
        }
    }
}
