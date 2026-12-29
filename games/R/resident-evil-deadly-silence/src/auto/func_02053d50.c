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
    u8 f6;
    u8 unk_07;
    u8 f8;
    u8 f9;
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
    s16 f46;
    u8 unk_48[0x38];
    u16 f80;
    u8 f82;
    u8 f83;
    u8 f84;
    u8 unk_85[0xB];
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
    u8 unk_ee[0x83];
    s8 f171;
    u16 f172;
    u8 unk_174[0x28];
} Entity;
typedef struct Link {
    u8 used;
    u8 slot;
    u8 prev;
    u8 next;
} Link;
typedef struct Record {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    s32 f4;
    s16 x;
    s16 y;
    s16 z;
    u8 unk_0e[2];
    s16 angle;
    u8 unk_12[2];
    u8 f14;
    u8 unk_15[7];
} Record;
typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
    u8 pad10E0[5];
    u8 entityCount;
    u8 pad10E6[2];
    Entity entities[30];
    Record records[16];
    u8 pad42F0[0x188];
    Record *record;
    Link links[0x2F];
    u8 pad4538[0x4268];
    u8 f87A0;
    u8 pad87A1[3];
    u8 f87A4;
    u8 f87A5;
    u8 f87A6;
    u8 f87A7;
} Game;
extern Game data_02143cc0;

u8 func_02053a90(void);
u8 func_02053acc(void);

Entity *func_02053d50(u8 id, Entity *parent) {
    u8 slot;
    u8 prev;
    u8 next;

    if (id < 0x10) {
        id++;
    }
    if (id == 0xFF) {
        id = func_02053a90();
    }
    if (id > 0x2E) {
        return NULL;
    }
    if (data_02143cc0.links[id].used == 1) {
        return &data_02143cc0.entities[data_02143cc0.links[id].slot];
    }
    slot = func_02053acc();
    if (slot == 0xFF) {
        return NULL;
    }
    data_02143cc0.links[id].used    = 1;
    data_02143cc0.links[id].slot    = slot;
    data_02143cc0.entities[slot].f6 = id;
    if (data_02143cc0.links[0].used == 0) {
        data_02143cc0.links[0].used  = id;
        data_02143cc0.links[id].prev = id;
        data_02143cc0.links[id].next = id;
    } else {
        if (parent == NULL) {
            prev = data_02143cc0.links[data_02143cc0.links[0].used].prev;
        } else {
            prev = parent->f6;
        }
        next                           = data_02143cc0.links[prev].next;
        data_02143cc0.links[id].prev   = prev;
        data_02143cc0.links[id].next   = next;
        data_02143cc0.links[prev].next = id;
        data_02143cc0.links[next].prev = id;
    }
    data_02143cc0.entityCount++;
    return &data_02143cc0.entities[data_02143cc0.links[id].slot];
}
