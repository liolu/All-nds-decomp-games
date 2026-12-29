/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Spawn {
    u8 f0;
    u8 f1;
    s16 f2;
    s16 f4;
    s16 f6;
    s8 f8;
    s8 f9;
} Spawn;
typedef struct Frame {
    u8 unk_00[4];
    u16 f4;
} Frame;
typedef struct Anim {
    s32 f0;
    s32 f4;
    Frame *f8;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *f10;
} Model;
typedef struct Actor {
    Model *f0;
    s16 f4;
    u8 unk_06[0x2];
    u8 f8;
    u8 unk_09[0x1];
    u8 fA;
    u8 fB;
    u8 unk_0c[0x24];
    s32 f30;
    s32 f34;
    s32 f38;
    s16 f3C;
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 f44;
    s16 f46;
    u8 unk_48[0x4];
    s16 f4C;
    u8 unk_4e[0x2];
    s16 f50;
    u8 f52;
    u8 f53;
    u8 unk_54[0x24];
    s32 f78;
    s32 f7C;
    s16 f80;
    u8 f82;
    u8 f83;
    u8 f84;
    u8 f85;
    s16 f86;
    s16 f88;
    s16 f8A;
    u8 unk_8c[0x4];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 f96;
    u8 f97;
    u8 f98;
    u8 unk_99[0x7];
    u8 fA0;
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 fA4;
    u8 fA5;
    s16 fA6;
    s16 fA8;
    s16 fAA;
    s16 fAC;
    s16 fAE;
    u8 unk_b0[0xC];
    u8 fBC;
    u8 unk_bd[0x2];
    u8 fBF;
    u8 fC0;
    u8 unk_c1[0x1];
    s16 fC2;
    s16 fC4;
    u8 unk_c6[0x26];
    s16 fEC;
    s16 fEE;
    u8 unk_f0[0x8C];
    s16 f17C;
    s16 f17E;
    s16 f180;
    s16 f182;
    s16 f184;
    s16 f186;
    s16 f188;
    s16 f18A;
    s16 f18C;
    s16 f18E;
    s16 f190;
    s16 f192;
    s16 f194;
    s16 f196;
    s16 f198;
    s16 f19A;
} Actor;
typedef struct Event {
    u8 f0;
    u8 f1;
    s16 f2;
    s16 f4;
    s16 f6;
    void *f8;
} Event;
typedef struct Game {
    u8 unk_00[0xF44];
    Actor player;
    u8 pad10E0[0x35EC];
    Event events[32];
    u32 f484C;
    u8 pad4850[0x3F59];
    u8 f87A9;
    u8 f87AA;
    u8 f87AB;
    u8 pad87AC[0xBFC];
    Actor *props[1024];
} Game;
extern Game data_02143cc0;
typedef struct S0213bdcc {
    u8 unk_00[0x44];
    u32 f44;
    u8 unk_48[0x136];
    u8 f17E;
    u8 unk_17f[0x30];
    u8 f1AF;
    u8 f1B0;
    u8 unk_1b1[0xD];
    u8 f1BE;
    u8 f1BF;
    u8 f1C0;
    u8 unk_1c1[0x1];
    u8 f1C2;
    u8 unk_1c3[0x20];
    u8 f1E3;
    u8 f1E4;
} S0213bdcc;
extern S0213bdcc data_0213bdcc;
typedef struct Trigger {
    u8 f0;
    u8 f1;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    u8 fA;
    u8 fB;
    u16 fC;
    u16 fE;
    u16 f10;
} Trigger;
typedef struct S0213daa8 {
    u8 unk_00[0x74];
    u16 f74;
    u8 unk_76[0x8];
    u8 f7E;
    u8 unk_7f[0x37];
    u8 fB6;
    u8 unk_b7[0xDF];
    u8 f196;
    u8 unk_197[0x37];
    u8 f1CE;
    u8 unk_1cf[0x37];
    u8 f206;
    u8 unk_207[0x45];
    s16 f24C;
    u8 unk_24e[0x67E];
    Trigger f8CC[8];
} S0213daa8;
extern S0213daa8 data_0213daa8;
void func_02056fb0(s32);
void func_02092bac(void);

static inline void AddEvent(s32 id) {
    Event *event;
    Trigger *trigger = &data_0213daa8.f8CC[id];

    event = &data_02143cc0.events[trigger->f1];

    if ((u32) event > data_02143cc0.f484C) {
        data_02143cc0.f484C = (u32) event;
    }
    event->f0 = trigger->fA;
    event->f1 = trigger->fB;
    event->f2 = trigger->fC;
    event->f4 = trigger->fE;
    event->f6 = trigger->f10;
    event->f8 = &trigger->f2;
}
static inline void SetTrigger(s32 id, u8 f0, u8 f1, s16 f2, s16 f4, s16 f6, s16 f8, u8 fA, u8 fB, u16 fC, u16 fE, u16 f10) {
    Trigger *trigger = &data_0213daa8.f8CC[id];

    trigger->f0  = f0;
    trigger->f1  = f1;
    trigger->f2  = f2;
    trigger->f4  = f4;
    trigger->f6  = f6;
    trigger->f8  = f8;
    trigger->fA  = fA;
    trigger->fB  = fB;
    trigger->fC  = fC;
    trigger->fE  = fE;
    trigger->f10 = f10;
    AddEvent(id);
}

s32 func_020653b0(void) {
    func_02056fb0(2);
    data_02143cc0.props[739]->f8  = 0x2D;
    data_02143cc0.props[737]->f44 = 0x4C00;
    SetTrigger(0, 0xD, 6, 0x258, 0x2AF8, 0x1838, 0x898, 2, 0x81, 0x84, 0xFF, 0);
    data_0213bdcc.f44 &= ~0x20000;
    data_0213bdcc.f44 &= ~0x10000;
    data_0213bdcc.f44 &= ~0x100000;
    data_0213daa8.f74 |= 0x14F;
    func_02092bac();
    return 0;
}
