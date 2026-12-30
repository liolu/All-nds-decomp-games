/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 red : 5;
    u16 green : 5;
    u16 blue : 5;
    u16 : 1;
} Color;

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
    u8 bit6 : 1;
    u8 bit7 : 1;
    u8 current;
    u8 rank;
    u8 unlocked;
    u8 pad24b3;
    Color color;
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
    u8 bits2 : 3;
    u8 color : 2;
    u8 bit7 : 1;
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
    u8 unk_00[0xe];
    u8 fE;
} Game;

typedef struct {
    u8 unk_00[0x18];
} Layout;

extern u16 data_0213ad84;
extern Keys data_0213ad3c;
extern Touch data_0213ae4c;
extern State data_0213b890;
extern Link data_0213caa0;
extern Game data_02143cc0;
extern const u16 data_021205d0[];
extern const u8 data_02120608[];
extern const Layout data_02120770[];
extern const Name data_02120910[][4];

void func_02098030(void);
void func_0201367c(void);
void func_02013638(s32, s32, const void *);
void func_02097a50(s32);
void func_02098e4c(void);
void func_0209814c(ActorSlot *, s32, s32, s32);
void func_020980c0(ActorSlot *, Actor *, s32);
void func_02106088(const void *, void *, s32);
void func_020b6820(s32);
void func_0206fcf8(s32, s32, s32, s32);
u8 func_020b79d4(s32);
void func_020999b4(void);
void func_020b7d20(s32);
void func_020c4798(s32);

void func_02099b74(void) {
    ActorSlot *slot;
    s32 offset;
    u32 i;
    u32 count;

    if (data_0213ad84 != 0) {
        return;
    }
    switch (data_02137ed8->step.b[1]) {
        case 0:
            func_02098030();
            data_02137ed8->cursor = 0;
            func_0201367c();
            func_02013638(0, 0, data_02120608);
            func_02097a50(1);
            data_0213b890.f44          = func_02098e4c;
            data_02137ed8->bit2        = 0;
            data_02137ed8->color.red   = 14;
            data_02137ed8->color.green = 0;
            data_02137ed8->color.blue  = 0;
            data_02137ed8->bit6        = 0;
            if (data_0213bb18.host == 1 && data_0213caa0.f705 >= 2 && data_0213bb18.self.bit1) {
                data_02137ed8->bit6 = 1;
            }
            data_02143cc0.fE = 1;
            count            = 0;
            for (i = 0; i < 4; i++) {
                if (data_0213bb18.connected & (1 << i)) {
                    if (data_02137ed8->chars[i] == 1) {
                        offset = 0;
                    } else if (data_02137ed8->chars[i] == 3 || data_02137ed8->chars[i] == 0xFF) {
                        offset = 2;
                    } else {
                        offset = 1;
                    }
                    slot                        = &data_02137ed8->slots[count];
                    data_02137ed8->kinds[count] = data_0213bb18.players[i].f15;
                    func_0209814c(slot, data_0213bb18.players[i].f15, data_0213bb18.players[i].color, offset);
                    func_020980c0(slot, &data_02137ed8->bodies[count], data_0213bb18.players[i].f15);
                    func_02106088(&data_02120910[data_0213bb18.playerCount - 1][count], slot->f8, 0x12);
                    slot->f1c = 0x3800;
                    count++;
                }
            }
            data_02137ed8->f2454 = &data_02120770[data_0213bb18.playerCount - 1];
            data_02143cc0.fE     = 0;
            if (data_02137ed8->chars[data_0213caa0.player] != 0xFF) {
                func_020b6820(data_021205d0[data_02137ed8->chars[data_0213caa0.player]]);
            }
            func_0206fcf8(4, 2, 0, 0x80);
            data_02137ed8->step.b[1]++;
            break;
        case 1:
            if (func_020b79d4(1) == 0) {
                data_02137ed8->step.b[1]++;
            }
            break;
        case 2:
            data_02137ed8->step.b[1] = 0x10;
            break;
        case 0x10:
            data_02137ed8->step.b[1] = 0x20;
            if (data_02137ed8->bit6) {
                data_02137ed8->step.b[1] = 0x11;
            }
            break;
        case 0x11:
            func_020999b4();
            break;
        case 0x20:
            if ((data_0213ad3c.pressed & 0x30) || data_0213ae4c.active != 0) {
                func_0206fcf8(4, 1, 1, 0x80);
                func_020b7d20(0x5A);
                data_02137ed8->step.b[1] = 0xFF;
            }
            break;
        default:
            func_020c4798(2);
            data_02137ed8->step.w = 0;
            break;
    }
}
