/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Model {
    u8 unk_00[0x48];
    s32 angle;          /* 0x48 */
    u8 unk_4C[0xE8 - 0x4C];
    s32 type;           /* 0xE8 */
} Model;

typedef struct Actor {
    u8 unk_00[0x20];
    Model *model;       /* 0x20 */
    u8 unk_24[4];
    Model *camera;      /* 0x28 */
} Actor;

typedef struct Battle {
    u8 unk_00[0x28];
    Model *camera;      /* 0x28 */
    u8 unk_2C[0x378 - 0x2C];
    Actor *target;      /* 0x378 */
} Battle;

typedef struct Globals {
    u8 unk_00[0xA60];
    Battle *battle;     /* 0xA60 */
} Globals;

typedef struct Button {
    u8 unk_00[0x2C];
    s32 x;              /* 0x2C */
    s32 y;              /* 0x30 */
    u8 unk_34[0x44];
    s32 anim;           /* 0x78 */
    u8 unk_7C[4];
    u8 w;               /* 0x80 */
    u8 h;               /* 0x81 */
    u8 unk_82;
    u8 selected;        /* 0x83 */
} Button;

typedef struct Menu {
    u8 unk_00[0x30];
    s32 state;          /* 0x30 */
    s32 step;           /* 0x34 */
    u8 unk_38[4];
    Battle *battle;     /* 0x3C */
    Actor *actor;       /* 0x40 */
    Button *buttons[4]; /* 0x44 */
    s32 type;           /* 0x54 */
    s32 dir;            /* 0x58 */
    s32 timer;          /* 0x5C */
} Menu;

typedef struct Entry {
    u8 x;
    u8 y;
    u8 w;
    u8 h;
} Entry;

extern Globals data_020bcc00;
extern s32 *data_020be12c;
extern u8 data_ov006_020ed2bc[4][4];
extern Entry data_ov006_020edabc[4];

void *func_0204e330(u32);
void func_0207e82c(Button *);
void func_0207d714(Menu *, Button *);
void func_0207e908(Button *, s32, s32);

static inline void SetPos(Button *b, s32 x, s32 y) {
    b->x = x;
    b->y = y;
}

static inline s32 GetType(Menu *self) {
    return self->type;
}

void func_ov006_020d5508(Menu *self) {
    s32 index;
    Entry *e;
    s32 i;
    Button *b;
    s32 res;

    self->battle = data_020bcc00.battle;
    e            = data_ov006_020edabc;
    self->actor  = self->battle->target;
    self->type   = self->actor->model->type;
    self->dir    = ((self->battle->camera->angle - 0x6000) >> 14) & 3;
    res          = *data_020be12c;
    for (i = 0; i < 4; i++, e++) {
        b = (Button *) func_0204e330(sizeof(Button));
        if (b != 0) {
            func_0207e82c(b);
        }
        self->buttons[i] = b;
        func_0207d714(self, b);
        func_0207e908(b, res, 0x11);
        SetPos(b, e->x << 12, e->y << 12);
        b->w = e->w;
        b->h = e->h;
    }
    index = 0;
    {
        s32 j;

        for (j = 0; j < 4; j++) {
            if (data_ov006_020ed2bc[self->dir][j] == GetType(self)) {
                index = j;
                break;
            }
        }
    }
    {
        Button *b = self->buttons[index];

        b->anim     = 0x12;
        b->selected = 1;
    }
    self->timer = 0;
    self->state = 1;
    self->step  = 0;
}
