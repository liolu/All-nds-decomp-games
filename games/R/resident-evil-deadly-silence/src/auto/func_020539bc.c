/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Matrix {
    s16 m[3][3];
    Vec3 t;
} Matrix;

typedef struct EntityInfo {
    s16 unk_00[5];
    u16 unk_0a;
} EntityInfo;

typedef struct Body {
    s32 unk_00[11];
    u8 unk_2c[2];
    u8 unk_2e;
    u8 unk_2f;
    s32 unk_30[2];
} Body;

typedef struct Entity {
    struct Model *model;
    u8 pad_04[2];
    u8 unk_06;
    u8 unk_07;
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    struct EntityInfo *info;
    s16 *unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c[5];
    Vec3 pos;
    s16 posX;
    s16 posY;
    s16 posZ;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 unk_48;
    s16 unk_4a;
    s16 unk_4c;
    s16 unk_4e;
    u16 unk_50;
    s16 unk_52;
    Body body;
    u8 pad_8c[4];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99;
    s16 unk_9a;
    struct Entity *parent;
    u8 unk_a0;
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u16 unk_aa;
    u16 unk_ac;
    u16 unk_ae;
    Vec3 unk_b0;
    u8 pad_bc[3];
    u8 unk_bf;
    u8 pad_c0[0xB1];
    u8 unk_171;
    u8 pad_172[4];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a;
    u8 unk_17b;
    u8 work[0x20];
} Entity;

typedef struct Link {
    u8 head;
    u8 entity;
    u8 tail;
    u8 next;
} Link;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
    u8 pad_10e0[6];
    u8 cursor;
    u8 pad_10e7;
    Entity entities[32];
    u8 pad_4468[0x14];
    Link links[33];
} Game;

extern Game data_02143cc0;

Entity *func_020539bc(s32 kind) {
    u8 head = data_02143cc0.links[0].head;
    u8 tail = data_02143cc0.links[head].tail;
    u8 index;
    Entity *entity;

    if (head == 0) {
        return NULL;
    }
    if (data_02143cc0.cursor == tail) {
        return NULL;
    }
    if (data_02143cc0.cursor == 0) {
        index = head;
        goto loop;
    }
    index = data_02143cc0.links[data_02143cc0.cursor].next;
loop:
    do {
        entity = &data_02143cc0.entities[data_02143cc0.links[index].entity];
        if (entity->kind == kind) {
            data_02143cc0.cursor = index;
            return entity;
        }
        index = data_02143cc0.links[index].next;
    } while (head != index);
    data_02143cc0.cursor = tail;
    return NULL;
}
