/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 unk_04;
    u16 unk_06;
} Point;

typedef struct {
    u8 unk_00[0x14];
    void *unk_14;
    u8 unk_18[0xBD8];
    u16 mana;
} Party;

typedef struct {
    u8 unk_00[0x18];
    u32 mode;
    u8 unk_1C[0xE];
    u8 delay;
    u8 unk_2B[9];
    int health;
    int shownHealth;
    int maxHealth;
    u16 mana;
    u16 maxMana;
    u16 tiles[1];
} Gauge;

extern Party *data_020bd660;
extern const Point data_ov002_020f1f3a[];
extern const Point data_ov002_020f1f8a[];
int func_ov002_020c55a0(Party *party);
void func_ov002_020e645c(Gauge *self, int width, int value, int color, u16 *tiles, int x, int y);
void func_ov002_020e657c(Gauge *self, int width, int value, int color, u16 *tiles);
void func_ov002_020e38ac(void *screen, int x, int y, int tileX, int tileY, u16 *tiles, int arg6, int arg7);

static inline void Gauge_Drain(Gauge *self) {
    if (self->delay != 0) {
        self->delay--;
    } else {
        self->shownHealth -= 10;
        if (self->shownHealth <= self->health) {
            self->shownHealth = self->health;
        }
    }
}

static inline void Icon_Draw(Gauge *self, Party *const *party, int index) {
    const Point *pos  = data_ov002_020f1f3a + index;
    const Point *tile = data_ov002_020f1f8a + index;

    func_ov002_020e38ac((*party)->unk_14, data_ov002_020f1f3a[index].x, pos->y, data_ov002_020f1f8a[index].x, tile->y,
                        self->tiles, 0, 0x20);
}

/* Follows the health of the party and redraws the gauge when it changed. */
void func_ov002_020e6114(Gauge *self, int kind) {
    int index;
    int back;
    int front;
    int changed;
    int color;
    Party *const *party = &data_020bd660;
    int health          = func_ov002_020c55a0(*party);

    changed = 0;
    if (health != self->health) {
        changed = 1;
    }
    self->health = health;
    if (self->shownHealth == 0) {
        self->shownHealth = self->health;
    }
    if (self->shownHealth == self->health) {
        self->delay = 0x3C;
    } else {
        Gauge_Drain(self);
        changed = 1;
    }
    if (changed != 1) {
        return;
    }
    if (kind == 1) {
        back = self->mana * 0x90 / self->maxMana;
    } else {
        back = self->health * 0x90 / self->maxHealth;
    }
    front = self->shownHealth * 0x90 / self->maxHealth;
    if (back >= 0x98) {
        back = 0x98;
    }
    if (front >= 0x98) {
        front = 0x98;
    }
    color = 0xF;
    if (kind == 1) {
        color = 0xA;
    }
    func_ov002_020e645c(self, 0xC0, back, color, self->tiles, 0, 0);
    func_ov002_020e657c(self, 0xC0, front, 0xF, self->tiles);
    index = 0;
    switch (self->mode) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
        case 4:
            index += 3;
            break;
    }
    Icon_Draw(self, party, index);
}
