/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

extern Work *data_02137ed8;

extern s32 data_0213b3ac[];

void *func_020f3244(void *, s32);
void func_020f3224(void *, void *);
void func_020f8360(ModelRes *, s32);
void func_020982ec(ActorSlot *, Actor *, s32, Bone *);

void func_020985cc(void) {
    u32 i;
    Bone *bones;
    Anim *anim;
    s32 length;

    bones = func_020f3244(data_0213b3ac, 24 * sizeof(Bone));
    for (i = 0; i < 4; i++) {
        if (data_02137ed8->slots[i].actor != NULL) {
            func_020f8360(data_02137ed8->slots[i].actor->model, 3);
            func_020f8360(data_02137ed8->bodies[i].model, 3);
            anim   = data_02137ed8->slots[i].actor->anim;
            length = anim->res->frames << 12;
            anim->frame += 0x1000;
            if (length < anim->frame) {
                anim->frame = 0;
            }
            func_020982ec(&data_02137ed8->slots[i], &data_02137ed8->bodies[i], data_02137ed8->kinds[i], bones);
        }
    }
    func_020f3224(data_0213b3ac, bones);
}
