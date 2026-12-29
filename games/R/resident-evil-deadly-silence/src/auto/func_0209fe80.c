/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 active;
    u8 unk_18[0x184];
} Item;
typedef struct {
    s32 model;
    u8 unk_04[4];
    u8 flags;
    u8 unk_09[0xAB];
} Entity;
typedef struct {
    u8 unk_00[0xF44];
    s32 player;
    u8 unk_f48[0x184];
    s32 f10cc;
    s32 f10d0;
    Item items[30];
    u8 pad411c[0x4698];
    Entity objects[17];
    Entity *objectList[17];
    Entity enemies[16];
    Entity *enemyList[16];
    u8 pad9f6c[0x9C4];
    s32 fa930;
} Game;

extern Game data_02143cc0;

void func_0209fe80(void) {
    u32 i;

    data_02143cc0.player = 0;
    data_02143cc0.f10cc  = 0;
    data_02143cc0.f10d0  = 0;
    for (i = 0; i < 30; i++) {
        data_02143cc0.items[i].active = 0;
    }
    data_02143cc0.fa930 = 0;
    for (i = 0; i < 16; i++) {
        data_02143cc0.enemyList[i]        = &data_02143cc0.enemies[i];
        data_02143cc0.enemyList[i]->flags = 0;
        data_02143cc0.enemyList[i]->model = 0;
    }
    for (i = 0; i < 17; i++) {
        data_02143cc0.objectList[i]        = &data_02143cc0.objects[i];
        data_02143cc0.objectList[i]->flags = 0;
        data_02143cc0.objectList[i]->model = 0;
    }
}
