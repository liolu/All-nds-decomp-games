/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec4 {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct Animation {
    u8 unk_00[0xA];
    u16 radius;
} Animation;

typedef struct Entity {
    void *model;
    u8 unk_04[3];
    u8 unk_07;
    u8 unk_08;
    u8 kind;
    u8 unk_0a;
    u8 unk_0B;
    Animation *anim;
    u8 unk_10[8];
    s32 unk_18;
    u8 unk_1c[0x14];
    Vec4 pos;
    u8 pad_040[2];
    s16 unk_42;
    s16 angle;
    s16 unk_46;
    u8 pad_048[0xC];
    u8 scale[0x2E];
    u8 unk_82;
    u8 pad_083[0xD];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 step;
    s16 unk_94;
    u8 unk_96;
    u8 pad_097;
    u8 unk_98;
    u8 pad_099[7];
    u8 unk_A0;
    u8 unk_A1;
    u8 frame;
    u8 unk_A3;
    u8 pad_0A4[2];
    s16 speed;
    s16 timer;
    u8 pad_0AA[4];
    s16 unk_AE;
    u8 pad_0B0[0xC];
    u8 mode;
    u8 pad_0BD[4];
    u8 unk_C1;
    s16 unk_C2;
    s16 unk_C4;
    u8 pad_0C6[0xA2];
    u8 unk_168;
    u8 pad_169[0x1F];
    void *unk_188;
} Entity;

extern Entity *data_027e000c;
extern s32 data_027e0018;
void func_020bb6ec(u32 anim);
u8 func_020bb780(s32 a, s32 b);
void func_01ffd504(s32 a);
s32 func_01ffbe38(Vec4 *pos, u16 radius);
void func_020b6820(s32 a);
void func_020b8164(s32 a, s32 b);
void func_020b82fc(s32 a);

void func_020bbeb0(void) {
    switch (data_027e000c->step) {
        case 0:
            data_027e000c->step   = 1;
            data_027e000c->frame  = 0;
            data_027e000c->unk_A3 = 0;
            data_027e000c->unk_98 = 0;
            data_027e000c->speed  = 1000;
            func_020bb6ec(0x8055);
        case 1: {
            Vec4 pos;

            data_027e000c->speed -= data_027e000c->frame * 15;
            func_020bb780(1, 0x400);
            func_01ffd504(0x800);
            pos                = data_027e000c->pos;
            data_027e0018      = func_01ffbe38(&data_027e000c->pos, data_027e000c->anim->radius);
            data_027e000c->pos = pos;
            if (data_027e0018 != 0) {
                data_027e000c->step = 2;
                func_020b6820(0x26B);
                func_020b8164(0x28, 0);
            }
            break;
        }
        case 2:
            data_027e000c->step   = 3;
            data_027e000c->frame  = 0;
            data_027e000c->unk_A3 = 0;
            data_027e000c->unk_98 = 3;
            data_027e000c->timer  = 1;
            func_020bb6ec(0x8E);
        case 3:
            if (data_027e000c->timer == 0) {
                if (func_020bb780(0, 0x400)) {
                    data_027e000c->step = 4;
                    data_027e000c->unk_08 |= 6;
                }
                if (data_027e000c->frame == 0x15) {
                    func_020b82fc(0x9F);
                }
                data_027e000c->timer = 1;
            } else {
                data_027e000c->timer--;
            }
            break;
    }
}
