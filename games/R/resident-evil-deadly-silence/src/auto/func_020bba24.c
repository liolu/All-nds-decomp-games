/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec4 {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct Entity {
    void *model;
    u8 unk_04[4];
    u8 unk_08;
    u8 unk_09[0x3B];
    s16 angle;
    u8 unk_46[0xE];
    u8 scale[0x3F];
    u8 step;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[9];
    u8 frame;
    u8 unk_A3;
    u8 unk_a4[4];
    s16 timer;
    u8 unk_aa[0xDE];
    void *unk_188;
} Entity;

extern Entity *data_027e000c;
extern Vec4 data_027e003c;
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
extern Vec4 data_027e009c;
extern u8 data_027e0148[];
void func_020bb6ec(u32 anim);
void func_0209fc68(Entity *ent, s32 a, void *mtx, Vec4 *out);
void func_01ff8078(void *mtx, Vec4 *a, Vec4 *b);
void func_02072dc8(void *a, void *b);
void func_02018204(s32 a, s32 b, s32 c, Vec4 *d, Vec4 *e, s32 f);
u8 func_020bb780(s32 a, s32 b);
void func_02091514(void *a, s32 b, s32 c);
void func_020555b4(Entity *ent);
void func_020915f0(void *a, s32 b, s32 c);
void func_020914e4(void *a, s32 b, s32 c);

void func_020bba24(void) {
    switch (data_027e000c->step) {
        case 0:
            data_027e000c->step   = 1;
            data_027e000c->frame  = 0;
            data_027e000c->unk_A3 = 0;
            data_027e000c->unk_98 = 0;
            data_027e000c->timer  = 0xFA;
            data_027e000c->unk_96 = 0x80;
            data_027e000c->unk_08 |= 6;
            data_027e000c->angle = 0xC83;
            func_020bb6ec(0x67);
        case 1:
            func_0209fc68(data_027e000c, 0, data_027e0148, &data_027e003c);
            func_01ff8078(data_027e0148, &data_027e003c, &data_027e009c);
            if (data_027e000c->frame >= 2 && data_027e000c->frame < 11) {
                if (data_027e000c->frame == 2) {
                    func_02072dc8(data_027e000c->model, data_027e000c->unk_188);
                }
                data_027e0054   = data_027e0090;
                data_027e0054.y = -0x5DC;
                func_02018204(0, 0, 0, &data_027e009c, &data_027e0054, 0);
            }
            if (data_027e000c->frame > 0x5F && (data_027e000c->frame & 1)) {
                data_027e0054 = data_027e0090;
                func_02018204(0, 0, 0, &data_027e009c, &data_027e0054, 0);
            }
            if (func_020bb780(0, 0x400)) {
                data_027e000c->step = 2;
                func_02091514(data_027e000c->scale, 0x19C, 0x21C);
                func_020555b4(data_027e000c);
                func_020915f0(data_027e000c->scale, 0, 0);
            }
            break;
        case 2:
            data_027e000c->unk_94 = -1;
            func_020914e4(data_027e000c->scale, 6, 6);
            data_027e000c->timer--;
            if (data_027e000c->timer == 0) {
                data_027e000c->step = 3;
            }
            break;
    }
}
