/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    void *data;
    s32 *anim;                /* 0x10 */
} Model;

typedef struct {
    Model *model;             /* 0x00 */
    u16 motion;               /* 0x04 */
    u8 unk_06[2];
    u8 flags;                 /* 0x08 */
    u8 unk_09;
    u8 hit;                   /* 0x0a */
    u8 status;                /* 0x0b */
    u8 unk_0c[0x24];
    s32 x;                    /* 0x30 */
    s32 y;                    /* 0x34 */
    s32 z;                    /* 0x38 */
    u8 unk_3c[8];
    s16 angle;                /* 0x44 */
    u8 unk_46[0x4b];
    u8 state;                 /* 0x91 */
    u8 action;                /* 0x92 */
    u8 step;                  /* 0x93 */
    s16 life;                 /* 0x94 */
    u8 unk_96;                /* 0x96 */
    u8 unk_97;
    u8 unk_98;                /* 0x98 */
    u8 unk_99[7];
    u8 count;                 /* 0xa0 */
    u8 blend;                 /* 0xa1 */
    u8 frame;                 /* 0xa2 */
    u8 unk_a3;                /* 0xa3 */
    u8 unk_a4[2];
    s16 unk_a6;               /* 0xa6 */
    s16 wait;                 /* 0xa8 */
    u8 unk_aa[0x16];
    u8 unk_c0;                /* 0xc0 */
    u8 unk_c1[0xbf];
    s16 turn;                 /* 0x180 */
    u8 unk_182[0x1a];
} Entity;

typedef struct {
    u8 unk_00[0xf44];
    Entity player;            /* 0xf44 */
} Game;

typedef struct {
    u8 unk_00[0x44];
    u32 flags;                /* 0x44 */
    u32 options;              /* 0x48 */
} Status;

typedef struct {
    u16 room;
    u8 cam;
    u8 next;
    u32 time;
    u8 unk_08[0x18];
    u16 held;                 /* 0x20 */
    u16 pressed;              /* 0x22 */
} System;

typedef struct {
    u8 *pc;
    u8 unk_04[0x70];
    u16 flags;                /* 0x74 */
} Script;

typedef struct {
    u8 unk_00[0x1fc];
    u32 unk_1fc_0 : 15;       /* 0x1fc */
    u32 busy : 1;
    u32 unk_1fc_16 : 16;
} Net;

extern Game data_02143cc0;
extern Status data_0213bdcc;
extern System data_0213ad98;
extern Script data_0213daa8;
extern Net data_0213bb18;
extern s32 data_027e0018;
extern Entity *data_027e000c;

s32 func_020a3598();
s32 func_020a2e18();
void func_02075608();
void func_020ac214();
void func_020adad0();
void func_020adc50();
void func_020adce4();
void func_020adcf8();

void func_020a6160(Entity *self) {
    s32 frame;

    if (data_0213bdcc.flags & 0x40) {
        self->state  = 1;
        self->action = 0x10;
        self->step   = 0;
        return;
    }
    if (data_0213ad98.pressed & 0x400) {
        if (func_020a3598(self) != 0) {
            data_0213daa8.flags &= ~0x40;
            self->unk_96 = 0x80;
            self->state  = 1;
            self->action = 10;
            self->step   = 0;
            data_0213bdcc.flags |= 0x80;
            return;
        }
        if (func_020a2e18(self) != 0) {
            data_0213daa8.flags &= ~0x40;
            self->unk_c0 |= 0x80;
            self->state  = 1;
            self->action = 12;
            self->step   = 0;
            return;
        }
        if (self->status & 0x20) {
            data_0213daa8.flags &= ~0x40;
            self->unk_96 = 0x80;
            self->state  = 1;
            self->action = 17;
            self->step   = 0;
            if (data_0213bdcc.flags & 0x10) {
                self->action = 11;
            }
            return;
        }
    }
    if (self->step < 2) {
        if (!(data_0213ad98.held & 4)) {
            self->step = 2;
        }
        if ((data_0213ad98.held & 0x40) && self->hit != 0) {
            self->step = 2;
        }
        if (data_0213ad98.held & 0x80) {
            self->step = 2;
        }
    }
    if (data_0213ad98.held & 8) {
        self->angle = (self->angle + data_02143cc0.player.turn) & 0xFFF;
    } else if (data_0213ad98.held & 0x20) {
        self->angle = (self->angle - data_02143cc0.player.turn) & 0xFFF;
    }
    switch (self->step) {
        case 0:
            if (!(data_0213ad98.held & 0x100) || data_0213bb18.busy) {
                self->state  = 0;
                self->action = 1;
                self->step   = 1;
                return;
            }
            self->step    = 1;
            self->unk_a6  = 210;
            self->unk_a3  = 1;
            self->unk_98  = 3;
            self->unk_96  = 0;
            data_027e0018 = self->frame;
            if (data_027e0018 > 9 && data_027e0018 < 25) {
                frame = 11;
            } else {
                frame = 0;
            }
            self->wait  = 0;
            self->blend = 3;
            func_020adc50(1);
            data_02143cc0.player.frame        = frame;
            *data_02143cc0.player.model->anim = frame << 12;
            func_02075608(0x400);
            func_020ac214(1);
            /* fallthrough */
        case 1:
            if (self->wait == 0 && (data_027e000c->frame == 7 || data_027e000c->frame == 17)) {
                func_020ac214(1);
            }
            if (!(data_0213ad98.held & 0x100) || data_0213bb18.busy) {
                self->state   = 0;
                self->action  = 1;
                self->step    = 1;
                data_027e0018 = self->frame;
                if (data_027e0018 > 0 && data_027e0018 < 11) {
                    frame = 26;
                } else {
                    frame = 11;
                }
                self->unk_98 = 3;
                self->blend  = 2;
                func_020adc50(0);
                data_02143cc0.player.frame        = frame;
                *data_02143cc0.player.model->anim = frame << 12;
                self->frame--;
                func_020adcf8(0, 0x400);
                return;
            }
            if (data_0213bdcc.options & 1) {
                if (self->wait-- == 0) {
                    func_020adce4(1, 0x400, 5);
                    self->wait = 1;
                }
            } else {
                func_020adce4(1, 0x400, 5);
                self->wait = 0;
            }
            break;
        case 2:
            self->unk_a3 = 0;
            self->step   = 3;
            self->unk_98 = 3;
            self->count  = 0;
            self->blend  = 0;
            func_020adad0(0x8000);
            /* fallthrough */
        case 3:
            func_020adcf8(1, 0x400);
            self->count++;
            if (self->count > 3) {
                self->state  = 0;
                self->action = 0;
                self->step   = 0;
                func_020ac214(1);
            }
            break;
    }
}
