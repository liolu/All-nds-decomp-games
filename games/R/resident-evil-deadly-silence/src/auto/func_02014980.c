/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u8 unk_00[0xc];
    s32 material;
    u8 unk_10[0x10];
    u8 unk20[4];
} Model;
typedef struct {
    Model *model;
    u8 unk_04[6];
    u16 color;
    u8 unk_0c[4];
    s16 scale;
    u8 active;
    u8 visible;
    u8 kind;
    u8 unk_15[0xb];
    Vec pos;
    u8 rot[0x2c];
} Sprite;
typedef struct {
    u8 unk_00[0x14];
    Vec trans;
} GeCom;
void func_0209168c(void);
void func_02091800(void);
void func_020a02d8(void *);
void func_020f4cdc(const Vec *);
void func_020f4d04(const Vec *);
void func_020f4d2c(void);
void func_020f75ac(void *);
void func_020f83a8(s32, s32);
void func_020f8438(s32);
void func_020f86e8(s32, s32, s32);
extern Vec data_0211b394;
extern Sprite *data_0213730c;
extern Sprite data_021486e0[8];
extern Vec data_027e003c;

static inline s32 IntToFx32(s32 v) {
    return (s32) (v > 0 ? (f32) (v << 12) + 0.5f : (f32) (v << 12) - 0.5f);
}

void func_02014980(void) {
    Sprite *sprite;
    s32 sx = data_0211b394.x;
    s32 sy = data_0211b394.y;
    s32 sz = data_0211b394.z;
    Vec pos;

    for (sprite = data_021486e0; sprite < &data_021486e0[8]; sprite++) {
        if (sprite->active * sprite->visible != 0 && sprite->model != NULL) {
            data_0213730c = sprite;
            if (sprite->color != 0x7FFF) {
                func_020f8438(sprite->model->material);
                func_020f83a8(sprite->model->material, sprite->color);
                func_020f86e8(sprite->model->material, 1, 0x400);
            } else {
                func_020f8438(sprite->model->material);
                func_020f86e8(sprite->model->material, 0, 0x400);
            }
            if (sprite->scale == 0 || sprite->scale == 0x1000) {
                func_020f4cdc(&data_0211b394);
            } else {
                data_027e003c.x = sx * sprite->scale >> 12;
                data_027e003c.y = sy * sprite->scale >> 12;
                data_027e003c.z = sz * sprite->scale >> 12;
                func_020f4cdc(&data_027e003c);
            }
            func_020a02d8(sprite->rot);
            if (sprite->kind == 2 || sprite->kind == 3) {
                func_0209168c();
                func_020f4d04(&sprite->pos);
            } else {
                pos.x         = IntToFx32(sprite->pos.x / 18);
                pos.y         = IntToFx32(-sprite->pos.y / 18);
                pos.z         = IntToFx32(-sprite->pos.z / 18);
                data_027e003c = pos;
                func_020f4d04(&data_027e003c);
            }
            func_020f4d2c();
            func_020f75ac(sprite->model->unk20);
            if (sprite->kind == 2 || sprite->kind == 3) {
                func_02091800();
            }
        }
    }
}
