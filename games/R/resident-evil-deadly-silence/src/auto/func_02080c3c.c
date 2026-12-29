/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[8];
    u8 active;
    u8 kind;
    u8 type;
    u8 unkB;
    u8 unk_0c[0x10];
    u8 matrix[0x12];
    s16 unk2E;
    Vec3 pos;
    u8 pad3C[6];
    s16 unk42;
    u16 unk44;
    s16 unk46;
    u8 pad48[8];
    s16 unk50;
    u8 pad52[0x3E];
    u8 state;
    u8 step;
    u8 sub;
    u8 unk93;
    s16 unk94;
    u8 pad96[2];
    u8 unk98;
    u8 pad99[0xD];
    s16 unkA6;
    s16 unkA8;
    u8 padAA[4];
    s16 unkAE;
} Entity;

typedef struct {
    f32 x;
    f32 y;
} Scale;

typedef struct Actor {
    Entity *entity;
    u8 index;
    u8 flags5;
    u8 unk6;
    u8 flags7;
    u8 unk_08[2];
    s16 unkA;
    u8 unk_0c[4];
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk_18[2];
    s16 unk1A;
    u8 unk_1c[4];
    s16 unk20;
    u8 unk_22;
    u8 unk23;
    void *unk24;
    void *unk28;
    void (*update)(struct Actor *);
    u8 pad30[4];
    void *unk34;
    u8 unk38;
    u8 pad39[0xF];
    Scale *unk48;
    u8 pad4C[0xE];
    s16 unk5A;
    u8 pad5C[0x16];
    s16 unk72;
    u8 pad74[0x44];
    s16 unkB8;
    s16 unkBA;
    u8 padBC[0x108];
    void *unk1C4;
    u8 pad1C8[4];
    s32 unk1CC;
    s32 unk1D0;
    u8 pad1D4[0x14];
} Actor;

typedef struct {
    s16 health;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
} Row;

typedef struct {
    u8 weights[4][6][13];
} Table;

typedef struct {
    u8 unk_00[0x94];
    s16 health;
    u8 unk_96[0xD6];
    s16 maxHealth;
} Player;

typedef struct {
    u8 unk_00[0xF44];
    Player player;
} Game;

extern Row data_0212de28[];
extern const Table data_0212e234;
extern Game data_02143cc0;
s32 func_02087f48(void);

s32 func_02080c3c(Actor *actor) {
    Table table = data_0212e234;
    u8 roll;
    u8 sum;
    u8 i;
    s32 offset;
    Player *player;
    u8 *weights;
    u8 type;
    s16 health;
    f32 max;
    f32 damage;
    type   = actor->entity->type;
    health = data_0212de28[type].health;
    sum    = 0;
    damage = health - actor->entity->unk94;

    player = &data_02143cc0.player;
    if (type == 1) {
        health = data_0212de28[0].health;
    }
    max = health;
    if (0.4f * max > damage) {
        offset = 0;
    } else if (0.85f * max > damage) {
        offset = player->maxHealth * 6 / 10 > player->health ? 13 : 26;
    } else if (max > damage) {
        offset = player->maxHealth * 6 / 10 > player->health ? 39 : 52;
    } else {
        offset = 65;
    }
    if (type < 4) {
        weights = &table.weights[type][0][offset];
    } else {
        weights = &table.weights[0][0][offset];
    }
    roll = func_02087f48();
    for (i = 0; i < 13; i++) {
        sum += weights[i];
        if (roll < sum) {
            return i;
        }
    }
    return 0;
}
