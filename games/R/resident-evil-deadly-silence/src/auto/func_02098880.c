/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_021208a0[][8];
extern const u8 data_02120908[];
extern const u8 data_021208f8[];
extern const u8 data_021208c8[];
extern const char data_02120a58[];
extern const char data_02120a60[];
extern const u8 data_021205bc[];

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
    u32 value;
    u32 shown;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    const void *layout;
} Score;

typedef struct {
    u8 name[0x14];
} Name;

typedef struct {
    Name names[4];
    Score scores[6];
    u8 ids[5];
    u8 owners[5];
    u8 flags[6];
    u8 padc0[4];
} Panel;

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
    union {
        s32 w;
        u8 b[4];
    } step;
    ActorSlot slots[4];
    Actor bodies[4];
    u8 kinds[4];
    u8 pad268[4];
    Panel panel;
    ScoreSet scores;
    TextBox texts[2];
    u8 pad2454[4];
    Result results[4];
    u8 pad2488[0x26];
    u8 sound;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 current;
    u8 rank;
    u8 pad24b2[4];
    u8 soundDelay;
    u8 f24b7;
    u8 chars[4];
    u8 saved[0x50];
    u32 host : 1;
    u32 mode : 2;
    u32 b3 : 4;
    u32 b7 : 2;
    u32 b9 : 23;
} Work;

typedef struct {
    Vec3 pos;
    s16 angle;
    u16 room;
    s16 health;
    u16 frame;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bits2 : 6;
    u8 f15;
    u8 pad16[2];
} PlayerState;

typedef struct {
    u8 unk_00[0x104];
    u8 saved[0x50];
    PlayerState players[4];
    u8 pad1b4[0x44];
    u32 seed;
    u32 b0 : 1;
    u32 host : 1;
    u32 mode : 2;
    u32 b4 : 4;
    u32 b8 : 2;
    u32 b10 : 22;
    u16 connected;
    u8 playerCount;
    u8 pad203[0x17];
    u8 order;
} Net;

typedef struct {
    u8 unk_00[0x705];
    u8 f705;
    u8 player;
} Link;

typedef struct {
    u8 f0;
    u8 color;
    u8 base;
    u8 attached;
} Kind;

extern Work *data_02137ed8;
extern Link data_0213caa0;

extern char data_0213b1b4[];

void func_0209f4c8(TextBox *, s32, const void *, s32, s32);
void func_0209f714(Name *, char *);
s32 func_020986ac(Score *, s32, s32);
void func_020987d4(s32, u16);
void func_02098820(s32, s32, s32, s32, s32, s32, s32);

void func_02098880(void) {
    Panel *panel = &data_02137ed8->panel;
    Score *score;
    u32 i;

    if (!data_02137ed8->bit3) {
        func_0209f4c8(&data_02137ed8->texts[1], 0, data_021208a0, 0xe749, 6);
        func_0209f4c8(&data_02137ed8->texts[1], 0xd, data_02120908, 0xe74d, 6);
        data_02137ed8->bit3 = 1;
    }
    for (i = 0; i < 6; i++) {
        if (!(panel->flags[i] & 2) && (panel->flags[i] & 1)) {
            if (i == 5) {
                func_0209f4c8(&data_02137ed8->texts[1], 0xb, data_021208f8, 0xe748, 0);
            } else if (i == 4) {
                func_0209f4c8(&data_02137ed8->texts[1], 5, data_021208c8, 0xe744, 0);
            } else {
                func_0209f714(&panel->names[i], data_0213b1b4);
                func_0209f4c8(&data_02137ed8->texts[1], (u8) (i + 1), data_021208a0[i + 1], (s32) data_0213b1b4,
                              (u8) (panel->owners[i] + 2));
            }
            panel->flags[i] |= 2;
        }
        score = &panel->scores[i];
        if (panel->flags[i] & 8) {
            if (panel->flags[i] & 4) {
                score->shown = score->value;
                panel->flags[i] &= ~8;
                if (i == 5) {
                    func_0209f4c8(&data_02137ed8->texts[1], score->fB, score->layout, (s32) data_02120a58, 0);
                } else {
                    func_0209f4c8(&data_02137ed8->texts[1], score->fB, score->layout, (s32) data_02120a60, 0);
                }
            } else if (func_020986ac(score, 1, (u8) (panel->flags[i] & 0x20)) != 0) {
                panel->flags[i] &= ~8;
            }
        }
        if ((panel->flags[i] & 2) && (panel->flags[i] & 0x10) && data_0213caa0.player == panel->owners[i]) {
            func_020987d4(0, (i * 2 + 6) * 8 - 8);
        }
    }
    if (data_02137ed8->bit5) {
        func_02098820(1, 0, data_021205bc[data_02137ed8->chars[data_0213caa0.player]], 0xd8, 0x9c, 0, 0);
    }
}
