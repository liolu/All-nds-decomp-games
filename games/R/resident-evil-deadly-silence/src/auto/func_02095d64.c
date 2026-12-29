/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u16 used;
    s16 hp;
} Item;

typedef struct {
    Vec3 pos;
    s16 angle;
    u16 room;
    s16 health;
    u16 frame;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 1;
    u8 bits5 : 2;
    u8 active : 1;
    u8 f15;
    u8 pad16[2];
} PlayerState;

typedef struct {
    Item items[0x40];
    union {
        s32 w;
        u8 b;
    } step;
    u8 pad104[0x50];
    PlayerState players[4];
    PlayerState self;
    s32 f1cc;
    u32 f1d0;
    u8 g0 : 3;
    u8 g3 : 1;
    u8 g4 : 1;
    u8 g5 : 3;
    u8 pad1d5[3];
    s32 times[4];
    u8 counts[8];
    u32 time;
    u32 lastTime;
    u32 f1f8;
    u32 b0 : 1;
    u32 host : 1;
    u32 mode : 2;
    u32 b4 : 4;
    u32 b8 : 2;
    u32 f10 : 2;
    u32 b12 : 1;
    u32 sync : 1;
    u32 b14 : 2;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 b19 : 1;
    u32 b20 : 1;
    u32 b21 : 1;
    u32 b22 : 1;
    u32 b23 : 1;
    u32 b24 : 8;
    u16 connected;
    u8 playerCount;
    u8 f203;
    u8 pad204[4];
    s32 killed[4];
    s16 savedHealth;
    u8 pad21a;
    u8 seed;
    u8 delay;
    u8 pad21d[3];
    s16 damage;
    u8 pickup;
    u8 pad223;
    u8 queueA[8];
    u8 queueB[8];
    u16 readA : 3;
    u16 writeA : 3;
    u16 readB : 3;
    u16 writeB : 3;
    u16 b234 : 4;
    u8 f236;
    u8 f237;
    u8 newIds[16];
    u8 hitIds[16];
    u16 newHps[16];
    u16 hitHps[16];
    u16 readNew : 4;
    u16 writeNew : 4;
    u16 readHit : 4;
    u16 writeHit : 4;
    u8 killedIds[16];
    u8 readKilled : 4;
    u8 writeKilled : 4;
    u8 f2ab;
    u8 pad2ac[2];
    u8 owners[4];
    u8 swapped[2];
    u8 pad2b4[0x64];
    u8 set318[0x58];
    u8 set370[0x58];
} Net;

typedef struct {
    u8 unk_00[0x702];
    u8 f702;
    u8 unk_703;
    u8 f704;
    u8 f705;
    u8 player;
    u8 unk_707[0x13];
    u8 f71a;
} Link;

typedef struct Entity Entity;
struct Entity {
    u8 unk_00[8];
    u8 active;
    u8 type;
    u8 unk_0a[0x46];
    s16 f50;
    u8 unk_52[0x42];
    s16 health;
    u8 unk_96[0xd3];
    u8 flags;
    u8 unk_16a[8];
    u16 id;
};

typedef struct {
    u8 kind;
    u8 unk_01[3];
    PlayerState state;
    s32 killed[2];
    u8 newIds[4];
    u8 hitIds[4];
    u16 hps[4];
    u16 damages[4];
    u8 killedIds[4];
    s16 damage;
    u8 f42;
    u8 f43;
    u8 swapped[2];
    u8 owner;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bits2 : 6;
    u8 f48;
    u8 pickup;
    u8 pad4a[2];
    s32 f4c;
    u8 f50;
} Packet;

typedef struct {
    u8 language[4];
    u8 f4;
} System;

typedef struct {
    u8 unk_00[4];
    u8 f4;
    u8 minutes;
    u8 seconds;
    u8 f7;
    u8 f8;
    u8 warning;
    u16 fA;
    u16 fC;
    u8 unk_0e[0xf66];
    Vec3 pos;
    u8 padF80[8];
    s16 angle;
    u8 padF8a[0x4a];
    u8 fFD4;
    u8 padFD5[3];
    s16 health;
    u8 padFDA[0xd6];
    s16 f10B0;
    u8 pad10B2[0x31];
    u8 f10E3;
} Game;

extern Net data_0213bb18;
extern Packet data_0213cda0;

void func_021060a4(s32, void *, s32);
void func_021060e8(s32, void *, s32);
void func_02087e64(s32);

static inline void CpuFill32(s32 value, void *dest, s32 size) {
    volatile s32 data = value;

    func_021060a4(data, dest, size);
}

static inline void CpuFillFast(s32 value, void *dest, s32 size) {
    volatile s32 data = value;

    func_021060e8(data, dest, size);
}

void func_02095d64(void) {
    Packet *packet = (Packet *) (int) &data_0213cda0;

    CpuFill32(0, &data_0213bb18, 0x2b4);
    data_0213bb18.pickup              = 0xff;
    data_0213bb18.f237                = 0xff;
    *(u8 *) (&data_0213bb18.f1d0 + 1) = 0x1f;
    data_0213bb18.f236                = 0xff;
    *(s32 *) data_0213bb18.owners     = -1;
    data_0213bb18.swapped[0]          = 0xff;
    data_0213bb18.self.bit2           = 1;
    data_0213bb18.b20                 = 1;
    CpuFillFast(0, packet, 0x60);
    packet->pickup = 0xff;
    packet->f48    = 0xff;
    func_02087e64(0);
}
