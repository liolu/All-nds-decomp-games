/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_0213ad24;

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
extern Actor *data_027e000c;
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
extern u32 data_0213be00;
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
} S0213daa8;
extern S0213daa8 data_0213daa8;
void func_02056d04(Actor *, Spawn *);
void func_02056f70(s32);
void func_02056fb0(s32);
void func_02092bac(void);
void func_020a0658(s32);
void func_020adad0(s32);
void func_020adcf8(s32, s32);
s32 func_020b39e4(u32 *, s32);
void func_020b3a24(u32 *, s32);
void func_020b5080(s32, s32, s32, s32);
void func_020b67e8(void);
void func_020b80e4(void);

static inline void SetKind(s32 id, u8 kind, u8 arg) {
    Event *event = &data_02143cc0.events[id];

    event->f0 = kind;
    event->f1 = arg;
}

s32 func_020625e8(void) {
    Spawn spawn;
    Actor *temp_r4;

    func_02056fb0(1);
    func_02056fb0(2);
    func_020b3a24(&data_0213be00, 0x68);
    spawn.f1 = 0x10;
    spawn.f2 = 0;
    spawn.f4 = 0;
    spawn.f6 = 0;
    spawn.f8 = 0;
    spawn.f9 = 0;
    func_02056d04(&data_02143cc0.player, &spawn);
    data_02143cc0.player.f98 = 0;
    data_02143cc0.player.f4  = 0xFF;
    temp_r4                  = data_027e000c;
    data_027e000c            = &data_02143cc0.player;
    func_020adad0(0x8000);
    func_020adcf8(0, 0x1000);
    data_027e000c            = temp_r4;
    data_02143cc0.player.f96 = 0;
    func_020b5080(1, 0, 0, 0);
    M2C_FIELD(data_02143cc0.props[737], s8 *, 8)     = 1;
    M2C_FIELD(data_02143cc0.props[738], s32 *, 0x30) = 0x210C;
    M2C_FIELD(data_02143cc0.props[738], s32 *, 0x34) = 0;
    M2C_FIELD(data_02143cc0.props[738], s32 *, 0x38) = 0x3F16;
    M2C_FIELD(data_02143cc0.props[738], s16 *, 0x4C) = 0xA;
    if (func_020b39e4(&data_0213be00, 0x41) == 0) {
        func_020a0658(4);
        data_0213ad24 |= 0x10;
    }
    SetKind(3, 0, 0);
    func_02056f70(4);
    data_0213bdcc.f44 |= 0x100000;
    func_020b80e4();
    func_020b67e8();
    data_0213bdcc.f44 &= ~0x20000;
    data_0213bdcc.f44 &= ~0x10000;
    data_0213bdcc.f44 &= ~0x100000;
    data_0213daa8.f74 |= 0x14F;
    func_02092bac();
    return 1;
}
