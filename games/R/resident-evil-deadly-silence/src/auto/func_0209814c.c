/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u16 data_021206fc[][9];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 _00, _01, _02;
    s32 _10, _11, _12;
    s32 _20, _21, _22;
} Mtx33;

typedef struct {
    u32 flags;
    Vec3 scale;
    u8 pad10[0x18];
    Mtx33 rot;
    Vec3 trans;
} Bone;

typedef struct {
    u32 f0;
    s32 offset;
} ModelRes;

typedef struct {
    u8 unk_00[4];
    u16 frames;
} AnimRes;

typedef struct {
    s32 frame;
    s32 f4;
    AnimRes *res;
} Anim;

typedef struct {
    u32 flags;
    u8 unk_04[0x30];
    Bone *bones;
    s32 f38;
} RenderObj;

typedef struct {
    u8 unk_00[0xc];
    ModelRes *model;
    Anim *anim;
    u8 unk_14[0xc];
    RenderObj render;
    u8 pad5c[0x1c];
} Actor;

typedef struct {
    Actor *actor;
    u8 unk_04[0x1c];
} ActorSlot;

typedef struct {
    u8 unk_00[0xb0];
    u8 ids[10];
    u8 colors[4];
    u8 lastColor;
    u8 unk_bf[5];
} Panel;

typedef struct {
    u32 value;
    u32 shown;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    const void *layout;
} Score;

typedef struct {
    Score scores[6];
    u8 kinds[6];
    u8 flags[6];
} ScoreSet;

typedef struct {
    u8 unk_00[0x105c];
} TextBox;

typedef struct {
    u32 score;
    u32 time;
    u8 ranks;
    u8 unk_09[3];
} Result;

typedef struct {
    u8 unk_00[4];
    ActorSlot slots[4];
    Actor bodies[4];
    u8 kinds[4];
    u8 pad268[4];
    Panel panel;
    ScoreSet scores;
    TextBox texts[2];
    u8 pad2454[4];
    Result results[4];
    u8 pad2488[0x28];
    u8 current;
    u8 rank;
    u8 pad24b2[4];
    u8 soundDelay;
} Work;

typedef struct {
    u8 unk_00[0x1fc];
    u32 b0 : 1;
    u32 host : 1;
    u32 mode : 2;
} Net;

typedef struct {
    u8 unk_00[0x706];
    u8 player;
} Link;

typedef struct {
    u8 f0;
    u8 color;
    u8 base;
    u8 attached;
} Kind;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

extern const Kind data_021206d8[];
extern Rng data_027e0064;

void func_021061d8(void *, s32, s32);
void func_020a04f0(ActorSlot *, s32);
void func_020f8678(ModelRes *, s32, s32);
void func_02076f18(Actor *, u8, u16);

static inline u32 Rand(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return data_027e0064.x >> 32;
}

void func_0209814c(ActorSlot *slot, s32 kind, s32 color, s32 offset) {
    const Kind *info = &data_021206d8[kind];
    Anim *anim;
    s32 length;

    func_021061d8(slot, 0, sizeof(ActorSlot));
    func_020a04f0(slot, data_021206fc[color][kind]);
    func_020f8678(slot->actor->model, 1, 0xf);
    func_02076f18(slot->actor, info->color, info->base + offset);
    anim        = slot->actor->anim;
    length      = anim->res->frames << 12;
    anim->frame = Rand() % (u32) (length / 4096) << 12;
}
