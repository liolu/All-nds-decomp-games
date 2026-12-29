/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02120614[];
extern u8 data_02120734[];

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
    u8 pad24a4[8];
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
extern Link data_0213caa0;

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
extern State data_0213b890;

void func_02097a50(s32);
void func_020c4798(s32);

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

extern Wireless data_0213d1a0;
extern Packet data_0213cda0;
extern Main data_0213b2b4;
extern Rng data_027e0064;

s32 func_020d8d84(s32);
u32 func_02110004(u32);
void func_020d914c(void);
void func_02093b80(void);
void func_02098ddc(void);
void func_020038b8(void *);
void func_02003a0c(s32);
void func_0200e38c(u8 *, s32);
void func_0206fcf8(s32, s32, s32, s32);

static inline u32 Rand(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return data_027e0064.x >> 32;
}

void func_02099704(void) {
    Packet *packet = &data_0213cda0;
    u32 i;

    data_02137ed8->bit0 = 1;
    if (func_02110004(data_0213d1a0.connected) < 2) {
        func_020d914c();
        data_02137ed8->bit4    = 0;
        data_02137ed8->f24b7   = 0;
        data_02137ed8->bit0    = 0;
        data_0213b2b4.callback = func_02093b80;
    }
    if (data_0213ad84 == 0) {
        switch (data_02137ed8->step.b[1]) {
            case 0:
                func_02097a50(0);
                func_020038b8(data_02120614);
                func_020038b8(data_02120734);
                func_02003a0c(0);
                func_02003a0c(3);
                func_02003a0c(4);
                func_02003a0c(5);
                func_02003a0c(6);
                func_02003a0c(7);
                *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1f00) | 0x400;
                *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x400;
                data_0213b890.f44           = func_02098ddc;
                data_02137ed8->bit2         = 0;
                data_0213b890.f78           = 0;
                data_02137ed8->bit3         = 0;
                if (data_0213caa0.player == 0) {
                    packet->f14 = (Rand() >> 7) % 0xff;
                    for (i = 0; i < 4; i++) {
                        packet->order[i] = i;
                    }
                    func_0200e38c(packet->order, 4);
                    func_0200e38c(packet->order, data_0213caa0.f705);
                }
                func_0206fcf8(4, 2, 0, 0x80);
                data_02137ed8->step.b[1]++;
                break;
            case 1:
                if (func_020d8d84(0xc) != 0) {
                    data_02137ed8->step.w = 7;
                    func_0206fcf8(4, 1, 1, 0x80);
                }
                if (data_02137ed8->sound == 0) {
                    data_02137ed8->sound = 0xc;
                }
                break;
        }
    }
}
