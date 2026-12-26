/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pos {
    s16 x;
    s16 y;
} Pos;

typedef struct Touch {
    Pos pos;
    u8 pad_04[4];
    Pos start;
    u16 flags;
} Touch;

typedef struct Rect {
    s16 x0, y0, x1, y1;
} Rect;

typedef struct Area {
    u16 id;
    Rect rect;
} Area;

typedef struct Panel {
    u8 pad_00[0x18];
    s32 state;
    u16 time;
    u8 pad_1E;
    u8 selected;
    u8 count;
    u8 pad_21;
    Area areas[40];
    u16 pressed;
    u16 clicked;
    u16 held;
    u16 hover;
} Panel;

extern Touch data_020bd612;

static inline s32 Hit(const Rect *r, const Pos *p) {
    if (p->x >= r->x0 && p->x < r->x1 && p->y >= r->y0 && p->y < r->y1) {
        return 1;
    }
    return 0;
}

void func_ov008_020d20f4(Panel *self) {
    const Rect *r;
    u8 i;
    Touch *t = &data_020bd612;

    self->held = self->clicked = self->pressed = self->hover = 0;
    if (t->flags & 2) {
        for (i = 0; i < self->count; i++) {
            r = &self->areas[i].rect;
            if (Hit(r, &t->pos)) {
                self->hover = self->areas[i].id;
                break;
            }
        }
    }
    switch (self->state) {
        case 0:
            if (t->flags & 1) {
                for (i = 0; i < self->count; i++) {
                    r = &self->areas[i].rect;
                    if (Hit(r, &t->pos)) {
                        self->pressed  = self->areas[i].id;
                        self->selected = i;
                        self->time     = 0;
                        self->state++;
                        break;
                    }
                }
            }
            break;
        case 1:
            self->time++;
            if (self->time > 0xFF) {
                self->time = 0xFF;
            }
            if (t->flags & 4) {
                r = &self->areas[self->selected].rect;
                if (self->time < 10 && Hit(r, &t->start) && Hit(r, &t->pos)) {
                    self->clicked = self->areas[self->selected].id;
                }
                self->state--;
            } else {
                for (i = 0; i < self->count; i++) {
                    u16 id;
                    r  = &self->areas[i].rect;
                    id = self->areas[i].id;
                    if (Hit(r, &t->pos)) {
                        self->held = id;
                        break;
                    }
                }
            }
            break;
    }
}
