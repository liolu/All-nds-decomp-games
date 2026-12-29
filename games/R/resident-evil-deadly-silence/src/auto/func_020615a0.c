/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Spawn {
    u8 f0;
    u8 kind;
    s16 x;
    s16 y;
    s16 z;
    u8 f8;
    u8 f9;
} Spawn;
typedef struct Actor {
    s32 *f0;
    s16 f4;
    s16 f6;
    u8 f8;
    u8 unk_09[0x27];
    s32 x;
    s32 y;
    s32 z;
    s16 f3C;
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 f44;
    s16 f46;
    s16 f48;
    s16 f4A;
    s16 f4C;
    u8 unk_4e[0x42];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    u8 unk_94[4];
    u8 f98;
    u8 unk_99[0x53];
    s16 fEC;
} Actor;
typedef struct World {
    u8 unk_00[0xF2C];
    Actor *first;
    Actor *second;
} World;
typedef struct Player {
    u8 unk_00[0xF00];
    s16 fF00;
    s16 fF02;
    u8 unk_f04[0x44];
    s16 fF48;
    u8 unk_f4a[0x90];
    u8 fFDA;
    u8 unk_fdb;
    u8 fFDC;
} Player;
typedef struct Work {
    u8 unk_00[0x44];
    s32 flags;
} Work;
typedef struct Script {
    u8 unk_00[0x74];
    u16 flags;
} Script;
typedef struct Event {
    u8 kind;
    u8 arg;
    s16 f2;
    s16 f4;
    s16 f6;
} Event;
typedef struct Text48 {
    u8 unk_00[0x48];
    s16 f48;
} Text48;
extern Work data_0213bdcc;
extern Script data_0213daa8;
extern Player data_02143cc0;
extern Text48 data_02144bc0;
extern Actor data_02144c04;
extern Actor *data_027e000c;
void func_02056fb0(s32);
void func_02056d04(Actor *, Spawn *);
void func_020adad0(s32);
void func_020adcf8(s32, s32);
void func_020b5080(s32, s32, s32, s32);
Actor *func_02053a74(s32);
void func_02056f70(s32);
void func_020b64fc(s32);
void func_020b67e8(void);
void func_02092bac(void);

s32 func_020615a0(void) {
    Spawn spawn;
    Actor *saved;
    Actor *actor;

    func_02056fb0(8);
    spawn.kind = 0x10;
    spawn.z    = 0;
    func_02056d04(&data_02144c04, &spawn);
    data_02143cc0.fFDC = 0;
    data_02144bc0.f48  = 0xFF;
    saved              = data_027e000c;
    data_027e000c      = &data_02144c04;
    func_020adad0(0x8000);
    func_020adcf8(0, 0x1000);
    data_027e000c      = saved;
    data_02143cc0.fFDA = 0;
    func_020b5080(1, 0, 0, 0);
    actor      = func_02053a74(0x27);
    spawn.kind = 0x10;
    spawn.z    = 0;
    spawn.f8   = 0x20;
    spawn.f9   = 0x20;
    func_02056d04(actor, &spawn);
    actor->f90 = 8;
    actor->f91 = 0;
    actor->f92 = 1;
    actor->f93 = 0;
    func_02056f70(3);
    data_0213bdcc.flags |= 0x100000;
    func_020b64fc(0);
    func_020b67e8();
    data_0213bdcc.flags &= ~0x20000;
    data_0213bdcc.flags &= ~0x10000;
    data_0213bdcc.flags &= ~0x100000;
    data_0213daa8.flags |= 0x14F;
    func_02092bac();
    return 1;
}
