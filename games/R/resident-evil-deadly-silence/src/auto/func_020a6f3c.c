/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_02121fdc[];
extern u16 data_0212198c[];

typedef struct {
    s32 frame;
} Anim;
typedef struct {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct {
    Model *model;
    u16 motion;
    u8 unk_06[3];
    u8 f9;
    u8 weapon;
    u8 unk_0b[0x88];
    u8 step;
    u8 unk_94[2];
    u8 f96;
    u8 unk_97;
    u8 f98;
    u8 unk_99[8];
    u8 fa1;
    u8 frame;
    u8 fa3;
    u8 unk_a4[2];
    s16 fa6;
    s16 timer;
} Entity;
typedef struct {
    u8 unk_00[0x74];
    u16 flags;
} Script;

s32 func_020ad9a8(void);
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
s32 func_020a522c(Entity *);
void func_020abd10(Entity *);
extern u16 data_021221a0[];
extern Script data_0213daa8;

void func_020a6f3c(Entity *self) {
    s32 player = func_020ad9a8();
    s32 motion;
    s32 frame;
    s32 weapon;
    s32 next;
    s32 index;

    if (self->step == 0) {
        self->step  = 1;
        self->fa3   = 0;
        self->timer = 0x82;
        self->f96   = 0;
        self->fa6   = 0;
        self->fa1   = 0;
        index       = player + 0x2E;
        if (self->motion == data_021221a0[index] || self->motion == data_021221a0[player]) {
            self->f98 = 0;
        } else {
            self->f98 = 3;
        }
        func_020adad0(0x8017);
    }
    if (self->step == 1) {
        weapon = data_02121fdc[self->weapon];
        if (weapon == 0x8001) {
            motion = data_0212198c[self->f9 * 2];
            frame  = data_0212198c[self->f9 * 2 + 1];
        } else if (player == 1 && weapon == 0x8015) {
            motion = 0x46;
            frame  = 0x28;
        } else if (player == 0 && self->f9 != 0 && weapon == 0x8015) {
            motion = 0x4C;
            frame  = 0x10;
        } else {
            index  = player + (weapon - 0x8000) * 2;
            motion = data_021221a0[index];
            frame  = 0x14;
        }
        if (self->timer != 0) {
            if (data_0213daa8.flags & 0x100) {
                self->timer--;
            }
            if (self->timer == 0) {
                self->fa3 = 0;
                self->f98 = 3;
                self->fa1 = 0;
                func_020adad0(motion);
            }
            func_020adcf8(1, 0x400);
        } else {
            next = func_020a522c(self);
            if (next != 0) {
                self->step = 2;
                self->f98  = 3;
                func_020adad0(next);
                func_020abd10(self);
            } else if (func_020adcf8(0, 0x400) != 0) {
                if (motion != self->motion) {
                    self->fa3 = 0;
                    self->f98 = 3;
                    func_020adad0(motion);
                } else {
                    self->frame              = frame;
                    self->model->anim->frame = frame << 12;
                }
            }
        }
    } else if (func_020adcf8(0, 0x400) != 0) {
        self->step = 0;
    }
}
