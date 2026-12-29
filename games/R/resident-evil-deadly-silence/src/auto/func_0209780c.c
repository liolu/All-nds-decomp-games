/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u32 data_021203ac[][5];
extern const u8 data_021207d0[][8];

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
extern Net data_0213bb18;
extern Link data_0213caa0;

u32 func_020956d8(u32);

s32 func_0209780c(s32 kind) {
    ScoreSet *set = &data_02137ed8->scores;
    Score *score  = &set->scores[kind];
    s32 found     = 0;
    u32 i;

    switch (kind) {
        case 0:
            set->kinds[kind] = 0;
            score->value     = func_020956d8((data_02137ed8->results[data_0213caa0.player].time + 0x1d) / 30 * 20);
            found            = 1;
            break;
        case 1:
            if (data_0213bb18.host != 1) {
                set->kinds[kind] = 1;
                score->value     = data_02137ed8->results[data_0213caa0.player].score;
                found            = 1;
                break;
            }
        default:
            for (i = data_02137ed8->rank; i < 5; i++) {
                if (data_02137ed8->results[data_0213caa0.player].ranks & (1 << i)) {
                    data_02137ed8->rank = i + 1;
                    set->kinds[kind]    = i + 2;
                    score->value        = func_020956d8(data_021203ac[data_0213bb18.host][i]);
                    found               = 1;
                    break;
                }
            }
            break;
    }
    if (found != 0) {
        score->f8     = 0x18;
        score->f9     = kind * 2 + 6;
        score->fA     = 6;
        score->fB     = kind + 6;
        score->layout = data_021207d0[kind + 6];
        set->flags[kind] |= 1;
        data_02137ed8->soundDelay = 0;
    }
    return found;
}
