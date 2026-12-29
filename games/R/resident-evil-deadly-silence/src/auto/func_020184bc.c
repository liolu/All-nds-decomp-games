/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s16 data_0211c008[][4];
extern s16 data_0211c018[][4];
extern u16 data_0211bfd8[];

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u8 alive;
    u8 unk1;
    u8 unk_02[0xe];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
} Key;
typedef struct {
    s16 v[12];
} KeyCopy;
typedef struct {
    u8 anim;
    u8 time;
    u8 unk_02[2];
} Step;
typedef struct {
    u8 alive;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 dir;
    u8 unk7;
    s16 vx;
    s16 vy;
    s16 vz;
    u16 flags;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1a;
    s16 unk1c;
    u8 time;
    u8 count;
    s16 px;
    s16 py;
    s16 pz;
    u8 unk26;
    u8 unk27;
    s16 x;
    s16 y;
    s16 z;
    u8 unk_2e[0x1a];
    s32 unk48;
    u8 unk_4c[0x40];
    Step *script;
    Step *step;
    s32 *anims;
    s32 *anim;
    s32 unk9c;
    Key *key;
    u8 unk_a4[8];
    u8 tex;
    u8 pltt;
    u8 unk_ae[0xa];
    u8 unkb8;
    u8 unk_b9[3];
} Part;
typedef struct {
    u8 unk_00[0x34];
    s32 floor;
} Stage;
typedef struct {
    u8 unk_00[0xf4c];
    u8 unkf4c;
    u8 room;
    u8 unkf4e;
    u8 unk_f4f[0x8f];
    s16 unkfde;
    u8 unk_fe0[0x388c];
    s32 textures[50];
    u8 unk_4934[0x3ac];
    Part parts[0x50];
    s8 freeParts;
    s8 curPart;
    u8 pad87a2[0x178a];
    Stage *stage;
} Game;
typedef struct {
    u8 unk_00[0x1a];
    u16 frame;
} System;
typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Input;
extern Game data_02143cc0;

static inline u32 Rand32(RandContext *ctx) {
    ctx->x = ctx->mul * ctx->x + ctx->add;
    return (u32) (ctx->x >> 32);
}

typedef struct {
    s32 m[9];
} Mtx33;
typedef struct {
    u8 unk_00[0xc];
    s32 material;
} Model;
typedef struct {
    Model *model;
    u8 unk_04[0x12];
    u8 kind;
    u8 unk_17[9];
    Vec pos;
    u8 pad2c[6];
    s16 vx;
    s16 vy;
    s16 vz;
} Sprite;
typedef struct {
    s32 unk0;
    u8 unk_04[5];
    u8 unk9;
    u8 unk_0a[0x3a];
    s16 angle;
    u8 unk_46[0x136];
    u8 unk17c;
} Ent;
typedef struct {
    u8 unk_00[0x14];
    Vec pos;
} Mtx;
s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
Sprite *func_02014e00(s32);
void func_02075f00(Model *, s32, s32);
void func_0209fbf0(s32);
void func_020a04c8(Sprite *, s32);
void func_020f8678(s32, s32, s32);
void func_020f86e8(s32, s32, s32);
void func_020fdd1c(Mtx33 *, s32, s32);
void func_020fdd50(Vec *, Mtx33 *, Vec *);
void __clear(void *, u32);
extern Vec data_027e003c;
extern Mtx data_027e009c;
extern Mtx33 data_027e0148;

static inline s32 IntToFx32(s32 v) {
    return (s32) (v > 0 ? (f32) (v << 12) + 0.5f : (f32) (v << 12) - 0.5f);
}

void func_020184bc(Ent *ent) {
    s32 index;
    Sprite *sprite = func_02014e00(1);
    s32 angle;
    s32 cos;
    s32 sin;
    Vec dir;

    if (sprite != NULL) {
        if (ent->unk9 == 0) {
            sprite->kind = 1;
        }
        if (ent->unk9 == 1) {
            sprite->kind = 2;
        }
        if (ent->unk9 == 0x11) {
            sprite->kind = 3;
        }
        if (ent->unk9 == 0x16) {
            sprite->kind = 4;
        }
        func_0209fbf0(9);
        index         = 0;
        sprite->pos.x = data_027e009c.pos.x;
        sprite->pos.y = data_027e009c.pos.y;
        sprite->pos.z = data_027e009c.pos.z;
        if (data_02143cc0.room == 1 || data_02143cc0.room == 3) {
            index = 1;
        }
        angle = (0x10000 - (ent->angle + 0x650) * 16) & 0xFFFF;
        cos   = func_01ff8010(angle);
        sin   = -func_01ff8000(angle);
        func_020fdd1c(&data_027e0148, sin, cos);
        __clear(&dir, sizeof(dir));
        dir.x         = IntToFx32(data_0211c008[index][ent->unk17c]);
        data_027e003c = dir;
        func_020fdd50(&data_027e003c, &data_027e0148, &data_027e003c);
        sprite->vx = data_027e003c.x / 4096.0f;
        sprite->vy = data_0211c018[index][ent->unk17c];
        sprite->vz = data_027e003c.z / 4096.0f;
        func_020a04c8(sprite, data_0211bfd8[sprite->kind]);
        if (sprite->kind == 1 || sprite->kind == 3) {
            func_02075f00(sprite->model, ent->unk0, 0xFF);
        } else {
            func_02075f00(sprite->model, ent->unk0, 0);
        }
        func_020f8678(sprite->model->material, 0, 0xF);
        func_020f86e8(sprite->model->material, 0, 0x400);
    }
}
