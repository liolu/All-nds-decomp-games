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
extern s16 data_027e0028[];
extern s32 data_027e0024;
extern Animation data_02124898;
void func_020558c0(Entity *ent, s32 a);
void func_02055948(Entity *ent, s32 a);
void func_02075e90(void *a, s32 b, s32 c);
u8 func_020bb780(s32 a, s32 b);

void func_020bc320(void) {
    u8 kind = data_027e000c->kind;

    data_027e000c->kind = 0x16;
    func_020558c0(data_027e000c, 5);
    func_02055948(data_027e000c, 0x11);
    data_027e000c->unk_A1 = 0xFF;
    data_027e000c->unk_A3 = 0;
    data_027e000c->unk_82 = 1;
    func_02075e90(data_027e000c->scale, 0x3000, 0x1CCC);
    data_027e000c->mode   = 0;
    data_027e000c->kind   = kind;
    data_027e0028[0]      = -600;
    data_027e0028[2]      = 200;
    data_027e0028[1]      = 0;
    data_027e0024         = 0xFFFF50;
    data_027e000c->unk_A1 = 0;
    data_027e000c->frame  = 0;
    data_027e000c->unk_A3 = 0;
    data_027e000c->unk_98 = 0;
    func_020bb780(0, 0x400);
    data_027e000c->anim = &data_02124898;
}
