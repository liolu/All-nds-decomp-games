#include "m2c.h"
#include "ov119_state.h"
extern EventBgScroll sEventBgScrolls[2];
s32 _s32_div_f(s32, s32);
void Event_UpdateBgScrolls(void) {
    s32 i;
    s32 cur;
    EventBgScroll *m;
    s32 dy;
    s32 dx;
    s32 x0;
    s32 total;
    m = sEventBgScrolls;
    for (i = 0; i < 2; i++, m++) {
        if (m->active) {
            cur     = m->cur;
            total   = m->total;
            dy      = _s32_div_f(cur * (m->targetY - m->startY), total);
            x0      = m->startX;
            dx      = _s32_div_f(cur * (m->targetX - x0), total);
            m->outx = dx + x0;
            m->outy = dy + m->startY;
            if (m->cur < m->total) {
                m->cur += 1;
            } else {
                m->outx   = m->targetX;
                m->outy   = m->targetY;
                m->active = 0;
            }
        }
    }
}
