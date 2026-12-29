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
extern u32 data_0213bde0;
extern u32 data_0213be00;
extern u32 data_0213be18;
void func_02056fb0(s32);
void func_020609b0(void);
void func_020609d8(void);
s32 func_020b39e4(u32 *, s32);
void func_020b3a24(u32 *, s32);

static inline void SetEvent(s32 id, u8 kind, u8 arg, s16 x, s16 y, s16 z) {
    Event *event = &data_02143cc0.events[id];

    event->f0 = kind;
    event->f1 = arg;
    event->f2 = x;
    event->f4 = y;
    event->f6 = z;
}

void func_02060a60(void) {
    func_02056fb0(0);
    func_02056fb0(5);
    func_02056fb0(0xB);
    func_02056fb0(0xC);
    func_02056fb0(0xD);
    func_02056fb0(0xE);
    func_02056fb0(0xF);
    func_02056fb0(0x10);
    func_020b3a24(&data_0213bde0, 0x26);
    func_020b3a24(&data_0213be18, 0xF);
    SetEvent(3, 2, 0x81, 0x81, 0xFF, 0);
    if (func_020b39e4(&data_0213be00, 0x7F) == 0) {
        func_020609d8();
        return;
    }
    func_020609b0();
}
