/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Model {
    u8 unk_00[0xE8];
    s32 direction; /* 0xE8 */
} Model;

typedef struct Stat {
    u8 unk_00[0x115];
    u8 direction; /* 0x115 */
} Stat;

typedef struct Actor {
    u8 unk_00[0x20];
    Model *model; /* 0x20 */
    u8 unk_24[0x20];
    Stat *stat; /* 0x44 */
} Actor;

typedef struct Button {
    u8 unk_00[0x78];
    s32 anim; /* 0x78 */
    u8 unk_7C[7];
    u8 selected; /* 0x83 */
} Button;

typedef struct Menu {
    u8 unk_00[0x30];
    s32 state; /* 0x30 */
    s32 step;  /* 0x34 */
    u8 unk_38[8];
    Actor *actor;       /* 0x40 */
    Button *buttons[4]; /* 0x44 */
    s32 type;           /* 0x54 */
    s32 dir;            /* 0x58 */
    s32 result;         /* 0x5C */
} Menu;

typedef struct Globals {
    int unk_00;
    u32 unk_04_0 : 1;
    u32 unk_04_1 : 1;
} Globals;

typedef struct Pad {
    u16 unk_00[3];
    u16 pressed; /* 0x6 */
} Pad;

extern Globals data_020b8c00;
extern Pad data_020bd600;
extern u8 data_ov006_020ed2bc[4][4];

void func_02067800();

static inline void Button_SetAnim(Button *b, s32 anim) {
    if (anim != b->anim) {
        b->anim     = anim;
        b->selected = 1;
    }
}

static inline void Actor_SetDirection(Actor *actor, int direction) {
    actor->model->direction = direction;
}

void func_ov006_020d564c(Menu *self, s32 extra1, s32 extra2, s32 extra3) {
    int choice = 0;
    int index;
    u32 keys = data_020bd600.pressed;

    if (!data_020b8c00.unk_04_1) {
        if (keys & 0x40) {
            index  = 0;
            choice = 1;
        } else if (keys & 0x10) {
            choice = 2;
            index  = 1;
        } else if (keys & 0x80) {
            choice = 3;
            index  = 2;
        } else if (keys & 0x20) {
            choice = 4;
            index  = 3;
        }
    } else {
        if (keys & 0x40) {
            choice = 2;
            index  = 1;
        } else if (keys & 0x10) {
            choice = 3;
            index  = 2;
        } else if (keys & 0x80) {
            choice = 4;
            index  = 3;
        } else if (keys & 0x20) {
            choice = 1;
            index  = 0;
        }
    }
    if (choice != 0) {
        int i;
        int direction;

        for (i = 0; i < 4; i++) {
            int anim = i == index ? 0x12 : 0x11;
            Button_SetAnim(self->buttons[i], anim);
        }
        direction                     = data_ov006_020ed2bc[self->dir][choice - 1];
        self->actor->model->direction = direction;
        self->actor->stat->direction  = direction;
        func_02067800(3, 1);
        return;
    }
    if (keys & 1) {
        self->result = 1;
        func_02067800(1, 1);
    } else if (keys & 2) {
        self->actor->model->direction = self->type;
        self->actor->stat->direction  = self->type;
        self->result                  = -1;
        func_02067800(1, 0);
    }
    if (self->result != 0) {
        self->state = 0;
    }
}
