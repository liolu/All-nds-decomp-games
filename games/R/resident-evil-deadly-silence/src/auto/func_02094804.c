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
extern Link data_0213caa0;
extern Game data_02143cc0;

extern u16 data_0213ad98;

Packet *func_020d8e0c(u32);
void func_020ad71c(s32, s32);
void func_020ad70c(s32);
void func_02094434(Packet *, u32);
void func_02094660(Packet *, u32);
void func_020945dc(Packet *, u32);
void func_02094474(Packet *, u32);
void func_02094738(Packet *, u32);
void func_0209476c(Packet *, u32);
void func_0209469c(Packet *, u32);
void func_021060b8(const void *, void *, s32);
void func_020b82f0(s32);

void func_02094804(void) {
    Packet *packet;
    u32 i;
    s32 together;

    together = 1;
    if (!data_0213bb18.self.bit1 && data_02143cc0.health < 0) {
        data_0213bb18.self.bit1 = 1;
    }
    for (i = 0; i < 4; i++) {
        packet = func_020d8e0c(i);
        if (packet != NULL) {
            if (packet->kind == 8) {
                data_0213bb18.times[i] = packet->f4c;
                if (data_0213caa0.player != i) {
                    if (data_0213bb18.host == 1 && !data_0213bb18.self.bit1) {
                        func_020ad71c(0xff, packet->damage);
                        data_0213bb18.savedHealth -= (u16) packet->damage;
                    } else {
                        func_02094434(packet, i);
                    }
                    func_02094660(packet, i);
                    func_020945dc(packet, i);
                    func_02094474(packet, i);
                    func_02094738(packet, i);
                    if (packet->f48 != 0xff) {
                        data_0213bb18.counts[packet->f48]++;
                    }
                    func_021060b8(&packet->state, &data_0213bb18.players[i], sizeof(PlayerState));
                    if (data_0213bb18.players[i].bit0) {
                        data_0213bb18.b18 = 1;
                    }
                    if (data_0213ad98 != data_0213bb18.players[i].room || data_0213bb18.players[i].bit3 ||
                        data_0213bb18.players[i].bit0) {
                        together = 0;
                    }
                    data_0213bb18.f203 += packet->f50;
                    data_0213bb18.killed[0] |= packet->killed[0];
                    data_0213bb18.killed[1] |= packet->killed[1];
                }
                func_0209476c(packet, i);
                func_0209469c(packet, i);
            } else {
                data_0213bb18.owners[i] = 0xff;
            }
        } else {
            data_0213bb18.owners[i]       = 0xff;
            data_0213bb18.players[i].bit2 = 0;
        }
        if (data_0213bb18.host == 1 && data_0213bb18.players[i].bit1) {
            data_0213bb18.self.bit1 = 1;
        }
    }
    data_0213bb18.b19 = 0;
    if (data_0213bb18.host == 1 && !data_0213bb18.players[i].bit0 && !data_0213bb18.players[i].bit1) {
        if (together != 0 && !data_0213bb18.self.bit3) {
            data_0213bb18.b19 = 1;
        }
        if (data_0213bb18.b19 != data_0213bb18.b20) {
            if (data_0213bb18.b19) {
                func_020b82f0(0x17);
            } else {
                func_020b82f0(0x18);
            }
        }
        data_0213bb18.b20 = data_0213bb18.b19;
    }
    if (data_0213bb18.self.bit1) {
        func_020ad70c(-1);
    }
}
