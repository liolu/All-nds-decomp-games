/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Roll {
    u16 *dst;
    u16 *src;
    u32 base : 8;
    u32 n : 8;
    u32 rest : 16;
    s8 speed;
    s8 div;
    u8 pad[2];
    struct Roll *next;
} Roll;

typedef struct {
    u8 pad[0x1A4];
    u32 frame;
    u8 pad1a8[0x7A4 - 0x1A8];
    Roll *rolls;
} Game;

extern Game *data_ov000_02051548;

void MoveColorRoll(void) {
    Roll *r;
    u32 off;
    u32 i;
    s32 sp;
    u32 a;

    for (r = data_ov000_02051548->rolls; r != NULL; r = r->next) {
        sp = r->speed;
        if (sp >= 0) {
            off = (-data_ov000_02051548->frame / r->div) % (r->n / (sp < 0 ? -sp : sp));
        } else {
            off = (data_ov000_02051548->frame / r->div) % (r->n / (sp < 0 ? -sp : sp));
        }
        off = off * (sp < 0 ? -sp : sp);
        for (i = 0; i < r->n; i++) {
            (r->dst + r->base)[i] = (r->src + r->base)[(off + i) % r->n];
        }
    }
}
