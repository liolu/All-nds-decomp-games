/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct Part {
    u8 unk_00[2];
    u16 angle;
    u8 step;
    u8 count;
    u8 phase;
    u8 unk_07;
    Vec pos;
} Part;

typedef struct Entity {
    u8 unk_00[0xA];
    u8 unk_0a;
    u8 unk_0b;
    u8 unk_0c[0x24];
    Vec pos;
    u8 pad_3c[6];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad_48[0x48];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[8];
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 pad_a4[2];
    s16 timer;
    s16 delay;
    u8 pad_aa[0xCC];
    s16 unk_176;
    s16 unk_178;
    u8 pad_17a[2];
    Part part;
} Entity;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

typedef struct Hit Hit;
extern Hit data_02144c34;
s32 func_02075738(s32 a, s32 b);
void func_01ffd214(Hit *a, s32 b);
void func_01ffd504(s16 a);
void func_020559cc(Entity *self, u8 a);
void func_020b8110(s32 a, s32 b);

void func_0204231c(Entity *self) {
    switch (self->state) {
        case 0:
            self->state++;
            self->timer = 0x32;
            func_020559cc(self, (u8) (Rand32(&data_027e0064, 0) & 1) + 2);
            self->frame      = 0;
            self->frameTimer = 0;
            self->unk_98     = 0x1F;
        case 1:
            if (self->anim == 2) {
                if (self->frame == 0xC) {
                    func_020b8110(0x73, 0);
                }
                if (self->frame == 0x19) {
                    func_020b8110(0x74, 0);
                }
            }
            if (self->anim == 3 && (self->frame == 0xB || self->frame == 0x16)) {
                func_020b8110(0x73, 0);
            }
            if (func_02075738(0, 0x80) != 0) {
                self->state--;
                self->frame = 0;
            }
            func_01ffd504(Rand32(&data_027e0064, 0) & 0xFFF);
            self->rotY -= 0x400;
            func_01ffd214(&data_02144c34, 4);
            self->rotY += 0x400;
            break;
    }
}
