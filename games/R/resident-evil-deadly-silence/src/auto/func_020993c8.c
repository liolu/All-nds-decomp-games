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
extern Net data_0213bb18;
extern Link data_0213caa0;

typedef struct {
    u16 held;
    u16 pressed;
} Keys;

typedef struct {
    u8 unk_00[2];
    u8 active;
} Touch;

typedef struct {
    u8 unk_00[0x44];
    s32 f44;
    u8 unk_48[0x30];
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
    u32 seed;
} Packet;

extern u16 data_0213ad84;
extern State data_0213b890;

void func_02097a50(s32);
void func_020c4798(s32);

extern Wireless data_0213d1a0;
extern Main data_0213b2b4;

s32 func_020d8d84(s32);
Packet *func_020d8e0c(s32);
u32 func_02110004(u32);
void func_020d914c(void);
void func_02093b80(void);
void func_02095d64(void);
void func_021060b8(const void *, void *, s32);

void func_020993c8(void) {
    Packet *packet;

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
                data_0213b890.f44   = 0;
                data_02137ed8->bit2 = 0;
                data_0213b890.f78   = 0;
                data_02137ed8->bit3 = 0;
                data_02137ed8->step.b[1]++;
            case 1:
                if (func_020d8d84(0xd) != 0 && (packet = func_020d8e0c(0)) != NULL) {
                    func_021060b8(data_0213bb18.saved, data_02137ed8->saved, sizeof(data_0213bb18.saved));
                    data_02137ed8->host = data_0213bb18.host;
                    data_02137ed8->mode = data_0213bb18.mode;
                    data_02137ed8->b3   = data_0213bb18.b4;
                    data_02137ed8->b7   = data_0213bb18.b8;
                    func_02095d64();
                    func_021060b8(data_02137ed8->saved, data_0213bb18.saved, sizeof(data_0213bb18.saved));
                    data_0213bb18.host        = data_02137ed8->host;
                    data_0213bb18.mode        = data_02137ed8->mode;
                    data_0213bb18.b4          = data_02137ed8->b3;
                    data_0213bb18.b8          = data_02137ed8->b7;
                    data_0213bb18.connected   = data_0213d1a0.connected;
                    data_0213bb18.playerCount = data_0213caa0.f705;
                    data_0213bb18.seed        = packet->seed;
                    data_0213bb18.order       = func_02110004(data_0213bb18.connected & ((1 << data_0213caa0.player) - 1));
                    func_020c4798(5);
                    data_02137ed8->step.w = 0;
                }
                break;
        }
        if (data_02137ed8->sound == 0) {
            data_02137ed8->sound = 0xd;
        }
    }
}
