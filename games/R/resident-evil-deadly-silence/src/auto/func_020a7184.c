/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 f20;
    u16 f22;
} Sound;

typedef struct {
    u8 unk_00[0x44];
    u32 f44;
} Weapon;

typedef struct {
    u8 unk_00[0x74];
    u16 f74;
} Script;

typedef struct {
    u8 unk_00[0xE0];
    u16 fE0;
} Options;

typedef struct {
    u8 unk_00[0xB];
    u8 flagsB;
    u8 unk_0c[0x85];
    s8 mode;
    u8 action;
    s8 timer;
    u8 unk_94[2];
    u8 hit;
    u8 unk_97[0x29];
    u8 flagsC0;
} Entity;

extern Sound data_0213ad98;
extern Weapon data_0213bdcc;
extern Script data_0213daa8;
extern Options data_02144cc0;

s32 func_020a3598(Entity *self);
s32 func_020a2e18(Entity *self);
void func_020a66d8(Entity *self);
s32 func_020a5760(Entity *self);
s32 func_020a57c8(Entity *self);

void func_020a7184(Entity *self) {
    s32 temp_r0;

    if (data_0213ad98.f22 & 0x400) {
        if (func_020a3598(self) != 0) {
            data_0213daa8.f74 &= ~0x40;
            self->hit    = 0x80;
            self->mode   = 1;
            self->action = 0xA;
            self->timer  = 0;
            data_0213bdcc.f44 |= 0x80;
            return;
        }
        if (func_020a2e18(self) != 0) {
            data_0213daa8.f74 &= ~0x40;
            self->flagsC0 |= 0x80;
            self->mode   = 1;
            self->action = 0xC;
            self->timer  = 0;
            return;
        }
        if (self->flagsB & 0x20) {
            data_0213daa8.f74 &= ~0x40;
            self->hit    = 0x80;
            self->mode   = 1;
            self->action = 0x11;
            self->timer  = 0;
            if (data_0213bdcc.f44 & 0x10) {
                self->action = 0xB;
            }
            return;
        }
        goto block_9;
    }
block_9:
    if (data_0213bdcc.f44 & 0x80) {
        func_020a66d8(self);
        return;
    }
    if (data_0213bdcc.f44 & 0x40) {
        data_0213daa8.f74 &= ~0x40;
        self->mode   = 1;
        self->action = 0x10;
        self->timer  = 0;
        return;
    }
    if (self->flagsB & 0x20) {
        data_0213daa8.f74 &= ~0x40;
        self->hit    = 0x80;
        self->mode   = 1;
        self->action = 0x11;
        self->timer  = 0;
        if (data_0213bdcc.f44 & 0x10) {
            self->action = 0xB;
        }
        return;
    }
    if (func_020a5760(self) != 0) {
        self->mode   = 3;
        self->action = 0x12;
        self->timer  = 0;
        return;
    }
    if (func_020a57c8(self) != 0) {
        self->mode   = 4;
        self->action = 0x12;
        self->timer  = 0;
        return;
    }
    temp_r0 = data_0213ad98.f20 & 0x3C;
    switch (temp_r0) {
        case 4:
            self->action = 1;
            if (!(data_02144cc0.fE0 & 4)) {
                self->timer = 0;
            }
            return;
        case 12:
            self->action = 2;
            if (!(data_02144cc0.fE0 & 4)) {
                self->timer = 0;
            }
            return;
        case 36:
            self->action = 3;
            if (!(data_02144cc0.fE0 & 4)) {
                self->timer = 0;
            }
            return;
        case 8:
            if (self->action != 4) {
                self->timer = 0;
            }
            self->action = 4;
            return;
        case 32:
            if (self->action != 5) {
                self->timer = 0;
            }
            self->action = 5;
            return;
        case 24:
            self->action = 6;
            if (!(data_02144cc0.fE0 & 0x10)) {
                self->timer = 0;
            }
            return;
        case 48:
            self->action = 7;
            if (!(data_02144cc0.fE0 & 0x10)) {
                self->timer = 0;
            }
            return;
        case 16:
            self->action = 8;
            if (!(data_02144cc0.fE0 & 0x10)) {
                self->timer = 0;
            }
            return;
    }
}
