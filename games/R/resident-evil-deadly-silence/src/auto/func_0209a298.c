/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_021208a0[][8];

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
    s32 f4;
    u8 f8[0x14];
    s32 f1c;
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
    u8 place;
    u8 unk_0a[2];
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
    const void *f2454;
    Result results[4];
    u8 pad2488[0xc];
    u32 totals[4];
    u32 f24a4;
    u32 f24a8;
    u8 cursor;
    u8 pad24ad;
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
    u8 unlocked;
    u8 pad24b3;
    u16 red : 5;
    u16 green : 5;
    u16 blue : 5;
    u16 : 1;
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
    Name names[4];
    PlayerState players[4];
    PlayerState self;
    u8 pad1cc[0x2c];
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
extern Net data_0213bb18;

typedef struct {
    u16 held;
    u16 pressed;
    u16 f4;
    u16 repeat;
} Keys;

typedef struct {
    u8 unk_00[2];
    u8 active;
    u8 unk_03[5];
    u16 f8;
} Touch;

typedef struct {
    u8 unk_00[0x24];
    u8 f24;
    u8 unk_25[0x1f];
    void (*f44)(void);
    u8 pad48[0x30];
    s32 f78;
} State;

typedef struct {
    u8 unk_00[0x18];
    u16 connected;
} Wireless;

typedef struct {
    u8 unk_00[0xa8];
    void (*callback)(void);
} Main;

typedef struct {
    u8 unk_00[0x10];
    u8 order[4];
    u8 f14;
} Packet;

extern u16 data_0213ad84;
extern Keys data_0213ad3c;
extern Touch data_0213ae4c;
extern State data_0213b890;

void func_02097a50(s32);
void func_020c4798(s32);

extern Link data_0213caa0;

void func_02097714(void);
void func_02106088(const void *, void *, s32);
void func_0206fcf8(s32, s32, s32, s32);
void func_020b8324(u16);

void func_0209a298(void) {
    Panel *panel = &data_02137ed8->panel;
    Score *score;
    u32 i;
    u32 count;

    if (data_0213ad84 == 0) {
        switch (data_02137ed8->step.b[1]) {
            case 0:
                count                  = 0;
                data_02137ed8->current = 0;
                data_02137ed8->current = 0;
                for (i = 0; i < 4; i++) {
                    if (data_0213bb18.connected & (1 << i)) {
                        score = &panel->scores[count];
                        func_02106088(&data_0213bb18.names[i], &panel->names[count], sizeof(Name));
                        score->value         = data_02137ed8->totals[i];
                        score->shown         = data_02137ed8->totals[i];
                        score->f8            = 0x18;
                        score->f9            = count * 2 + 6;
                        score->fA            = 6;
                        score->fB            = count + 6;
                        score->layout        = data_021208a0[score->fB];
                        panel->ids[count]    = data_02137ed8->results[i].place;
                        panel->owners[count] = i;
                        count++;
                    }
                }
                score             = &panel->scores[4];
                score->value      = data_02137ed8->f24a8;
                score->shown      = data_02137ed8->f24a8;
                score->f8         = 0x18;
                score->f9         = 0xe;
                score->fA         = 6;
                score->fB         = 0xa;
                score->layout     = data_021208a0[score->fB];
                panel->owners[4]  = 4;
                data_0213b890.f24 = 0x1e;
                data_02137ed8->step.b[1]++;
                break;
            case 1:
                data_0213b890.f24--;
                if (data_0213b890.f24 == 0 || (data_0213ad3c.held & 0x30) || data_0213ae4c.f8 == 1) {
                    data_02137ed8->step.b[1] = 0x10;
                }
                break;
            case 0x10:
                func_02097714();
                data_0213b890.f24        = 0x14;
                data_02137ed8->step.b[1] = 0x20;
                func_020b8324(0x86);
                break;
            case 0x11:
                data_0213b890.f24--;
                if (data_0213b890.f24 == 0) {
                    data_02137ed8->step.b[1] = 0x10;
                }
                break;
            case 0x20:
                for (i = 0; i < 5; i++) {
                    if (panel->flags[i] & 8) {
                        break;
                    }
                }
                if (i == 5) {
                    for (i = 0; i < 4; i++) {
                        panel->flags[i] |= 0x10;
                    }
                    data_02137ed8->step.b[1] = 0x30;
                }
                break;
            case 0x30:
                panel->flags[5] = 0x29;
                score           = &panel->scores[5];
                score->value    = data_02137ed8->f24a4;
                score->shown    = data_02137ed8->f24a4;
                score->f8       = 0x17;
                score->f9       = 0x11;
                score->fA       = 7;
                score->fB       = 0xc;
                score->layout   = data_021208a0[score->fB];
                data_02137ed8->step.b[1]++;
                break;
            case 0x31:
                if (!(panel->flags[5] & 8)) {
                    data_0213b890.f24 = 0x1e;
                    data_02137ed8->step.b[1]++;
                }
                break;
            case 0x32:
                data_0213b890.f24--;
                if (data_0213b890.f24 == 0) {
                    if (data_02137ed8->chars[data_0213caa0.player] == 0xff) {
                        data_02137ed8->step.b[1] = 0xff;
                    } else {
                        func_020b8324(0x44);
                        data_02137ed8->bit5 = 1;
                        data_0213b890.f24   = 0x3c;
                        data_02137ed8->step.b[1]++;
                    }
                }
                break;
            case 0x33:
                data_0213b890.f24--;
                if (data_0213b890.f24 == 0) {
                    data_02137ed8->step.b[1]++;
                }
                break;
            default:
                if ((data_0213ad3c.pressed & 0x30) || data_0213ae4c.active != 0) {
                    data_02137ed8->step.w = 4;
                    func_0206fcf8(0, 1, 1, 0x80);
                }
                break;
        }
    }
}
