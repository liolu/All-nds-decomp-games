/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Anim {
    s32 frame;
    s32 f4;
    u8 *f8;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 unk_06[4];
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    s16 f3C;
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 angle;
    u8 unk_46[0x4A];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 f96;
    u8 f97;
    u8 f98;
    u8 unk_99[8];
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 fA8;
    u16 fAA;
    u16 fAC;
    u8 unk_ae[0xE];
    u8 fBC;
    u8 unk_bd[2];
    u8 fBF;
    u8 fC0;
    u8 unk_c1;
    s16 fC2;
    s16 fC4;
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
} Entity;
typedef struct Slot {
    u8 f0;
    u8 f1;
    u8 active;
    s8 f3;
    Entity *entity;
    u8 *pc;
    u8 unk_0c[0x28];
    u8 id;
    u8 unk_35[3];
} Slot;
typedef struct Script {
    u8 unk_00[0xC];
    Slot *cur;
    u8 unk_10[0x44];
    u8 **scripts;
    u8 unk_58[0x1C];
    u16 flags;
    u8 unk_76[6];
    Slot slots[8];
    u8 pad23C[4];
    s32 f240;
} Script;
extern Script data_0213daa8;
typedef struct Door {
    u8 f0;
    u8 f1;
    u16 f2;
    u16 f4;
    u16 f6;
    u8 unk_08[4];
} Door;
typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
    u8 padEnd[0x46CC - 0xF44 - sizeof(Entity)];
    Door doors[6];
} Game;
typedef struct System {
    u8 unk_00[0x44];
    u32 flags;
    u8 unk_48[0x13B];
    u8 f183;
    u8 unk_184[0x1C];
    u8 f1A0;
} System;
typedef struct Init {
    u8 f0;
    u8 f1;
    s16 f2;
    s16 f4;
    s16 f6;
    s8 f8;
    s8 f9;
} Init;
typedef struct Work {
    u8 unk_00[0x3A8];
    u8 *f3A8;
    u8 unk_3ac[0xB88];
    Entity *fF34;
} Work;
extern Game data_02143cc0;
extern System data_0213bdcc;
extern u8 data_0213bde0[];
void func_02056fb0(s16);
void func_02056d04(Entity *, Init *);
void func_02056f70(s32);
void func_020599dc(u32, u32);
s32 func_020b39e4(void *, s32);
void func_020b3a00(void *, s32);
void func_020b3a24(void *, s32);
void func_020adad0(s32);
void func_020adcf8(s32, s32);
void func_020b5080(s32, s32, s32, s32);
Entity *func_02053a74(s32);
s32 func_02059bcc(Entity *, s32);
void func_020bb6ec(s32);
s32 func_020bb780(u8, s32);
void func_020b67e8(void);
void func_020b80e4(void);
void func_020b6530(s32);
void func_02092bac(void);
void func_02092dd4(s32, s32);

s32 func_0205ba9c(void) {
    Door *door;
    func_02056fb0(0);
    func_020b3a24(data_0213bde0, 0);
    func_020b3a24(data_0213bde0, 0xAA);
    data_02143cc0.player.f3C   = 0x922;
    data_02143cc0.player.f40   = 0x45BA;
    data_02143cc0.player.x     = data_02143cc0.player.f3C;
    data_02143cc0.player.z     = data_02143cc0.player.f40;
    data_02143cc0.player.angle = 0x92A;
    data_02143cc0.player.fBC   = 0;
    data_02143cc0.player.fC2   = 0;
    data_02143cc0.player.fC4   = 0;
    door                       = &data_02143cc0.doors[2];
    door->f0                   = 1;
    door->f1                   = 1;
    door->f2                   = 2;
    door->f4                   = 0;
    door->f6                   = 0;
    func_020b67e8();
    func_02056f70(5);
    data_0213bdcc.flags |= 0x100000;
    data_0213bdcc.flags &= ~0x20000;
    data_0213bdcc.flags &= ~0x10000;
    data_0213bdcc.flags &= ~0x100000;
    data_0213daa8.flags |= 0x14F;
    func_02092bac();
    return 0;
}
