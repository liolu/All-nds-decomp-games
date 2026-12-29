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
    s32 step;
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
    u8 pad200[3];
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
    u8 unk_703[3];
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
    u8 padF8a[0x4e];
    s16 health;
} Game;

extern Net data_0213bb18;

extern Packet data_0213cda0;

static inline s32 PopA(void) {
    if (data_0213bb18.writeA == data_0213bb18.readA) {
        return 0xff;
    }
    return data_0213bb18.queueA[data_0213bb18.readA++];
}

static inline s32 PopB(void) {
    if (data_0213bb18.writeB == data_0213bb18.readB) {
        return 0xff;
    }
    return data_0213bb18.queueB[data_0213bb18.readB++];
}

void func_02093ff0(void) {
    Packet *packet = &data_0213cda0;
    s32 i;

    if (data_0213bb18.b0) {
        return;
    }
    packet->pickup = data_0213bb18.pickup;
    if (data_0213bb18.host != 1) {
        packet->killed[0] = data_0213bb18.killed[0];
        packet->killed[1] = data_0213bb18.killed[1];
    } else {
        packet->owner      = data_0213bb18.f236;
        packet->swapped[0] = data_0213bb18.swapped[0];
        packet->swapped[1] = data_0213bb18.swapped[1];
    }
    packet->f42 = PopA();
    packet->f43 = PopB();
    for (i = 0; i < 4; i++) {
        if (data_0213bb18.writeNew != data_0213bb18.readNew) {
            packet->newIds[i] = data_0213bb18.newIds[data_0213bb18.readNew];
            packet->hps[i]    = data_0213bb18.newHps[data_0213bb18.readNew];
            data_0213bb18.readNew++;
        } else {
            packet->newIds[i] = 0xff;
        }
        if (data_0213bb18.writeHit != data_0213bb18.readHit) {
            packet->hitIds[i]  = data_0213bb18.hitIds[data_0213bb18.readHit];
            packet->damages[i] = data_0213bb18.hitHps[data_0213bb18.readHit];
            data_0213bb18.readHit++;
        } else {
            packet->hitIds[i] = 0xff;
        }
        if (data_0213bb18.writeKilled != data_0213bb18.readKilled) {
            packet->killedIds[i] = data_0213bb18.killedIds[data_0213bb18.readKilled++];
        } else {
            packet->killedIds[i] = 0xff;
        }
    }
    packet->f48              = data_0213bb18.f237;
    packet->damage           = data_0213bb18.damage;
    packet->bit0             = data_0213bb18.b16;
    packet->bit1             = data_0213bb18.b17;
    packet->f50              = data_0213bb18.f2ab;
    data_0213bb18.damage     = 0;
    data_0213bb18.pickup     = 0xff;
    data_0213bb18.swapped[0] = 0xff;
    data_0213bb18.b16        = 0;
    data_0213bb18.b17        = 0;
    data_0213bb18.f237       = 0xff;
    data_0213bb18.f2ab       = 0;
}
