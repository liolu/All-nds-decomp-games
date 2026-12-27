/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Point {
    int x;
    int y;
} Point;

typedef struct Sprite {
    /* 0x00 */ int unk_00[16];
    /* 0x40 */ Point pos;
    /* 0x48 */ int unk_48[5];
    /* 0x5C */ u8 unk_5C;
    /* 0x5D */ u8 unk_5D;
    /* 0x5E */ u8 visible;
    /* 0x5F */ u8 dirty;
} Sprite;

typedef struct Battle {
    /* 0x00 */ int unk_00[14];
    /* 0x38 */ void *sprites;
    /* 0x3C */ int unk_3C[3];
    /* 0x48 */ void *sounds;
} Battle;

/* Panel that slides in and out of the screen. */
typedef struct Panel {
    /* 0x00 */ int unk_00[6];
    /* 0x18 */ int state;
    /* 0x1C */ int direction;
    /* 0x20 */ int request;
    /* 0x24 */ u8 count;
    /* 0x28 */ f32 speed;
    /* 0x2C */ Sprite *sprite;
    /* 0x30 */ u8 ready;
    /* 0x31 */ u8 shown;
    /* 0x32 */ u8 silent;
} Panel;

void func_ov008_020d2030(void *sounds, int id);
void func_ov008_020d1fac(void *sounds, int id, void *data);
extern Battle *data_020bd660;
extern Point data_ov008_020d3b20[];
extern int data_ov008_020d3b28[];

static inline void Sprite_SetPos(Sprite *sprite, const Point *pos) {
    sprite->dirty &= ~4;
    sprite->pos.x = pos->x;
    sprite->pos.y = pos->y;
}

static inline int Point_GetY(const Point *p) {
    return p->y;
}

static inline int Sprite_GetY(Sprite *sprite) {
    return sprite->pos.y;
}

/* Returns 1 when the panel has reached one end of its course. */
static inline int Panel_Move(Panel *self, f32 dy) {
    Sprite *sprite = self->sprite;
    Point *pos     = &sprite->pos;
    int end        = 1;

    pos->y = (int) ((f32) pos->y + dy * 4096.0f);
    if (pos->y < data_ov008_020d3b20[0].y) {
        pos->y = data_ov008_020d3b20[0].y;
    } else if (pos->y > data_ov008_020d3b20[2].y) {
        pos->y = data_ov008_020d3b20[2].y;
    } else {
        end = 0;
    }
    Sprite_SetPos(self->sprite, pos);
    return end;
}

void func_ov008_020d0504(Panel *self) {
    Sprite *sprite;
    f32 speed;
    int end;
    Battle *const *battle = &data_020bd660;

    switch (self->state) {
        case 0:
            self->ready = 1;
            break;
        case 1:
            Panel_Move(self, -8.0f);
            self->speed     = -8.0f;
            self->state     = 3;
            self->direction = 1;
            break;
        case 2:
            Panel_Move(self, 8.0f);
            self->speed     = 8.0f;
            self->state     = 3;
            self->direction = 2;
            break;
        case 3:
            sprite        = self->sprite;
            speed         = self->speed;
            end           = 1;
            sprite->pos.y = (int) ((f32) sprite->pos.y + speed * 4096.0f);
            if (sprite->pos.y < data_ov008_020d3b20[0].y) {
                sprite->pos.y = data_ov008_020d3b20[0].y;
            } else if (sprite->pos.y > data_ov008_020d3b20[2].y) {
                sprite->pos.y = data_ov008_020d3b20[2].y;
            } else {
                end = 0;
            }
            Sprite_SetPos(self->sprite, &sprite->pos);
            if (end) {
                if (self->direction == 2) {
                    self->sprite->visible = 1;
                    func_ov008_020d2030((*battle)->sounds, 0x7D);
                    self->shown = 0;
                } else if (self->silent == 0) {
                    self->sprite->visible = 0;
                    func_ov008_020d1fac((*battle)->sounds, 0x7D, data_ov008_020d3b28);
                    self->shown = 1;
                }
                self->state = 0;
            }
            break;
        case 4:
            if (Point_GetY(&data_ov008_020d3b20[0]) == Sprite_GetY(self->sprite)) {
                Panel_Move(self, 2.0f);
            }
            self->state++;
            break;
        case 5:
            self->count++;
            if (self->count >= 8) {
                Panel_Move(self, -2.0f);
                self->count = 0;
                self->state = 6;
            }
            break;
        case 6:
            Sprite_SetPos(self->sprite, &data_ov008_020d3b20[0]);
            self->count++;
            if (self->count >= 8) {
                self->count = 0;
                self->state = 0;
            }
            break;
    }
    if (self->state >= 4) {
        return;
    }
    if (self->shown == 0) {
        return;
    }
    switch (self->request) {
        case 0:
            return;
        case 1:
            self->count   = 0;
            self->state   = 6;
            self->request = 0;
            return;
    }
}
