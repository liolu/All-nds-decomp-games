/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Entity {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[0x3B];
    s16 rot;
    u8 unk_46[0x4A];
    u8 unk_90;
    u8 unk_91;
    u8 mode;
    u8 state;
    u8 unk_94[4];
    u8 frames;
    u8 unk_99[0xA];
    u8 unk_a3;
    u8 unk_a4[2];
    s16 step;
    s16 delay;
    u8 unk_aa[0xC1];
    u8 look;
} Entity;

typedef struct {
    u8 unk_00[0x20];
    u16 held;
    u16 pressed;
} Input;

extern Input data_0213ad98;
extern s32 data_027e0024;

void func_020adad0(u16);
s32 func_020a5b0c(Entity *);
s32 func_020a8d54(Entity *);
s32 func_020a8d94(Entity *);
void func_020a9b08(Entity *, s32, s32);
s32 func_020ad9a8(void);

void func_020a8dec(Entity *self) {
    data_027e0024 = self->flags;
    self->flags &= 0x1F;
    if (data_0213ad98.held & 0x1000) {
        self->flags |= 0x80;
    } else if (data_0213ad98.held & 0x2000) {
        self->flags |= 0x20;
    } else {
        self->flags |= 0x40;
    }
    self->look &= ~2;
    switch (self->state) {
        case 0:
            if (self->frames == 0) {
                self->state  = 1;
                self->unk_a3 = 0;
                self->frames = 7;
                self->step   = 0;
                func_020adad0(((self->flags & 0x80) >> 7) + 0x8025 + ((self->flags & 0x20) >> 4));
            }
            func_020a9b08(self, 1, 0x200);
            break;
    }
    if (self->frames == 0) {
        self->state  = 0;
        self->unk_a3 = 0;
        self->frames = 7;
        self->step   = 0;
        func_020adad0(((self->flags & 0x80) >> 7) + 0x8025 + ((self->flags & 0x20) >> 4));
    }
    func_020a9b08(self, 1, 0x200);
    if (self->delay != 0) {
        self->delay--;
    }
    if ((data_0213ad98.held & 0x200) && self->delay == 0) {
        self->mode  = 0x14;
        self->state = 0;
        self->delay = 0;
    } else if (!(data_0213ad98.held & 0x80)) {
        func_020a8d54(self);
    } else if ((data_0213ad98.pressed & 0x40) && func_020a5b0c(self) != 0) {
        self->mode  = 0x16;
        self->state = 0;
    } else if (data_0213ad98.held & 8) {
        self->rot += 0x48 - func_020ad9a8() * 16;
        func_020a8d94(self);
    } else if (data_0213ad98.held & 0x20) {
        self->rot -= 0x48 - func_020ad9a8() * 16;
        func_020a8d94(self);
    } else {
        self->step = 0;
    }
}
