/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stat {
    u8 unk_00[0x116];
    u8 x;               /* 0x116 */
    u8 y;               /* 0x117 */
    u8 unk_118[0x2CF - 0x118];
    u8 unk_2CF;         /* 0x2CF */
    u8 unk_2D0;         /* 0x2D0 */
} Stat;

typedef struct Model {
    u8 unk_00[0x7C];
    s32 x;              /* 0x7C */
    s32 y;              /* 0x80 */
    s32 z;              /* 0x84 */
} Model;

typedef struct Unit {
    u8 unk_00[0x20];
    Model *model;       /* 0x20 */
    u8 unk_24[0x44 - 0x24];
    Stat *stat;         /* 0x44 */
    u8 unk_48[0xB8 - 0x48];
    s32 anim;           /* 0xB8 */
    s32 unk_BC;         /* 0xBC */
} Unit;

typedef struct Field {
    u8 unk_00[0x3C];
    Unit *units[24];    /* 0x3C */
    u8 unk_9C[0xBC - 0x9C];
    Stat *current;      /* 0xBC */
} Field;

typedef struct Task {
    u8 unk_00[0x14];
    u8 flags;           /* 0x14 */
    u8 unk_15[3];
    s32 unk_18;         /* 0x18 */
    u32 state;          /* 0x1C */
    u8 unk_20[8];
    Field *field;       /* 0x28 */
    u8 unk_2C[0xE8 - 0x2C];
    s32 timer;          /* 0xE8 */
    s32 step;           /* 0xEC */
    u8 unk_F0[0x122 - 0xF0];
    u8 next_id;         /* 0x122 */
    u8 id;              /* 0x123 */
    Unit *unit;         /* 0x124 */
    Stat *stat;         /* 0x128 */
    u8 x;               /* 0x12C */
    u8 y;               /* 0x12D */
    u8 unk_12E[2];
    s32 posX;           /* 0x130 */
    s32 posY;           /* 0x134 */
    s32 posZ;           /* 0x138 */
} Task;

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

void func_02067800(s32, s32);

void func_ov006_020cf928(Task *self) {
    switch (self->state) {
        case 0: {
            Unit *unit;
            Model *model;
            Stat *stat;

            self->id    = self->next_id;
            unit        = GetUnit(self->field, self->id);
            self->unit  = unit;
            stat        = unit->stat;
            self->stat  = stat;
            self->x     = stat->x;
            self->y     = stat->y;
            model       = unit->model;
            self->posX  = model->x;
            self->posY  = model->y;
            self->posZ  = model->z;
            self->timer = 30;
            self->state++;
            break;
        }
        case 1:
            self->timer -= self->step;
            if (self->timer <= 0) {
                Unit *unit = self->unit;

                unit->anim   = 11;
                unit->unk_BC = 0;
                func_02067800(0x15, 0);
                self->state++;
            }
            break;
        case 2:
            if (self->unit->anim == 1) {
                self->field->current->unk_2CF = self->field->current->unk_2D0;
                self->timer                   = 30;
                self->state++;
            }
            break;
        case 3:
            self->timer -= self->step;
            if (self->timer <= 0) {
                self->unk_18 = 0;
                self->flags |= 1;
            }
            break;
    }
}
