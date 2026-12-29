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
    u8 bits2 : 5;
    u8 active : 1;
    u8 pad15[3];
} PlayerState;

typedef struct {
    Item items[0x40];
    u8 pad100[0x54];
    PlayerState players[4];
    PlayerState self;
    s32 f1cc;
    u8 pad1d0[0x20];
    u32 time;
    u32 lastTime;
    u32 f1f8;
    u32 b0 : 1;
    u32 host : 1;
    u32 mode : 2;
    u32 b4 : 6;
    u32 f10 : 2;
    u32 b12 : 1;
    u32 sync : 1;
    u32 b14 : 18;
    u8 pad200[8];
    s32 killed[4];
    s16 savedHealth;
    u8 pad21a;
    u8 seed;
    u8 delay;
    u8 pad21d[3];
    s16 damage;
    u8 pad222[0x14];
    u8 f236;
    u8 pad237[0x77];
    u8 owners[4];
    u8 pad2b2[0x66];
    u8 set318[0x58];
    u8 set370[0x58];
} Net;

typedef struct {
    u8 unk_00[0x706];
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
    u8 unk_00[0x24];
    u8 newIds[4];
    u8 hitIds[4];
    u16 hps[4];
    u16 damages[4];
    u8 killedIds[4];
    u8 unk_40[6];
    u8 owner;
    u8 unk_47[2];
    u8 pickup;
} Packet;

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
extern Game data_02143cc0;

void func_020b82f0(s32);

void func_02093e6c(void) {
    u32 minutes;
    s32 warning;
    u32 total;
    u32 seconds;
    u32 time;
    s32 sound;
    u32 frame;

    time    = data_0213bb18.time;
    total   = time + 0x1d;
    frame   = total % 30;
    minutes = total / 1800;
    seconds = total / 30 % 60;
    warning = 0;
    if (minutes < 1) {
        if (seconds < 30) {
            warning = 1;
        } else if (minutes < 1) {
            warning = 2;
        }
    }
    if (data_0213bb18.lastTime != time) {
        data_0213bb18.lastTime = time;
        sound                  = 0;
        if (frame == 29 && minutes < 1) {
            if (seconds < 10) {
                sound = 0x16;
            } else if (seconds % 10 == 9) {
                sound = 0x16;
            }
        }
        if (!data_0213bb18.self.bit1 && !data_0213bb18.self.bit0 && sound != 0) {
            func_020b82f0(sound);
        }
    }
    data_02143cc0.warning = warning;
    data_02143cc0.seconds = seconds;
    data_02143cc0.minutes = minutes;
    data_02143cc0.fA      = 8;
    data_02143cc0.fC      = 8;
    data_02143cc0.f8      = 0;
    data_02143cc0.f4      = 2;
}
