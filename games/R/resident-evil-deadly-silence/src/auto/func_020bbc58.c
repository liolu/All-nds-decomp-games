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
extern Vec4 data_027e003c;
extern Vec4 data_027e0054;
extern Vec4 data_027e007c;
extern Vec4 data_027e0090;
extern Vec4 data_027e009c;
extern Vec4 data_027e00b0;
extern u8 data_027e0148[];
void func_020bb6ec(u32 anim);
void func_0209fc68(Entity *ent, s32 a, void *mtx, Vec4 *out);
void func_01ff8078(void *mtx, Vec4 *a, Vec4 *b);
void func_02072dc8(void *a, void *b);
void func_02018204(s32 a, s32 b, s32 c, Vec4 *d, Vec4 *e, s32 f);
void func_0201839c(Entity *ent, s32 a, s32 b, s32 c, Vec4 *d, s32 e);
void func_020b8164(s32 a, s32 b);
u8 func_020bb780(s32 a, s32 b);
void func_020555b4(Entity *ent);
void func_020915f0(void *a, s32 b, s32 c);
void func_02091590(void *a, f32 b, f32 c);
void func_020914e4(void *a, s32 b, s32 c);

void func_020bbc58(void) {
    switch (data_027e000c->step) {
        case 0:
            data_027e000c->step   = 1;
            data_027e000c->frame  = 0;
            data_027e000c->unk_A3 = 0;
            data_027e000c->unk_A0 = 0xB4;
            data_027e000c->unk_98 = 3;
            func_020bb6ec(0x58);
            func_02072dc8(data_027e000c->model, data_027e000c->unk_188);
            data_027e0054 = data_027e0090;
            func_0209fc68(data_027e000c, 8, data_027e0148, &data_027e003c);
            func_01ff8078(data_027e0148, &data_027e003c, &data_027e009c);
            func_02018204(0, 3, 0, &data_027e009c, &data_027e0054, 0);
            func_02018204(0, 3, 0, &data_027e007c, &data_027e00b0, 0);
        case 1:
            if (data_027e000c->frame < 10) {
                data_027e0054   = data_027e0090;
                data_027e0054.y = -0x898;
                func_0201839c(data_027e000c, 0, 0, 0, &data_027e0054, 0);
            }
            if (data_027e000c->frame == 0x2A) {
                func_020b8164(9, 0);
            }
            if (func_020bb780(0, 0x400)) {
                data_027e000c->step = 2;
            }
            break;
        case 2:
            data_027e000c->unk_07 = 0;
            func_020555b4(data_027e000c);
            func_020915f0(data_027e000c->scale, -0x1F4, 0);
            func_02091590(data_027e000c->scale, 1.8f, 1.8f);
            data_027e000c->step  = 3;
            data_027e000c->timer = 30;
            break;
        case 3:
            func_020914e4(data_027e000c->scale, 0x10, 0x10);
            data_027e000c->timer--;
            if (data_027e000c->timer == 0) {
                data_027e000c->step = 4;
            }
            break;
        case 4:
            break;
    }
}
