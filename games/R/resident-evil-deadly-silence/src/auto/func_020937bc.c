/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02120344[][2];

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

typedef struct {
    u8 unk_00[0xad];
    u8 fAD;
} Game1000;

extern Game1000 data_02144cc0;

s32 func_020b39e4(void *, s32);
void func_020935d4(Entity *, s32);
void func_02093654(Entity *);

static inline void Shuffle(u8 *order) {
    u32 i;
    u32 j;
    u8 seed;
    u32 count;
    u32 base;

    count = data_02120344[data_0213bb18.mode][data_0213bb18.host];
    if (count < 4) {
        count = 4;
    }
    base = count - 3;
    seed = data_0213bb18.seed;
    for (i = 0; i < 4; i++) {
        order[i] = (u32) ((s32) seed >> (1 << i)) % (base + i);
        for (j = 0; j < i; j++) {
            if (order[j] >= order[i]) {
                order[j]++;
            }
        }
    }
}

static inline s32 IsKilled(s32 id) {
    s32 bit = id - 0x40;

    return data_0213bb18.killed[bit / 32] & (1 << (bit & 0x1f));
}

void func_020937bc(Entity *entity) {
    u8 order[4];
    u8 id;
    u8 old;
    u32 slot;

    id            = entity->id & 0x7f;
    old           = entity->flags;
    entity->flags = 0;
    if (func_020b39e4(data_0213bb18.set318, entity->id) != 0 && entity->id != 0xff) {
        entity->f50 = 0x7fff;
        return;
    }
    Shuffle(order);
    if (entity->id == 0xff) {
        if (entity->type == 0xf) {
            func_020935d4(entity, 0);
        }
    } else if (id >= 0x60) {
        if (!(old & 1) && !IsKilled(entity->id) && data_02144cc0.fAD == 0) {
            entity->flags |= 2;
            func_020935d4(entity, 2);
        } else {
            func_02093654(entity);
        }
    } else if (id >= 0x40) {
        slot = id & 0x1f;
        if ((slot == order[0] || slot == order[1] || slot == order[2] || slot == order[3]) && !IsKilled(entity->id) &&
            data_02144cc0.fAD == 0) {
            entity->flags |= 4;
            func_020935d4(entity, 1);
        } else {
            func_02093654(entity);
        }
    } else if (id >= 0x20) {
        slot = id & 0x1f;
        if (slot == order[0] || slot == order[1]) {
            entity->flags |= 1;
            func_020935d4(entity, 0);
        } else {
            func_02093654(entity);
        }
    } else if (id == 0x1f) {
        entity->flags |= 1;
        func_020935d4(entity, 0);
    } else {
        func_02093654(entity);
    }
    if (data_0213bb18.host == 0 && entity->id < 0x80) {
        if (!(old & 1) && (entity->flags & 1)) {
            if (entity->health > 0x3fff) {
                entity->health = 0x3fff;
            }
            entity->health <<= 1;
        } else if ((old & 1) && !(entity->flags & 1)) {
            if (entity->health < 2) {
                entity->health = 2;
            }
            entity->health >>= 1;
        }
    }
}
