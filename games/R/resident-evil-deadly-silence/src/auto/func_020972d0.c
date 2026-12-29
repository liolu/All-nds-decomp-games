/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 _00, _01, _02;
    s32 _10, _11, _12;
    s32 _20, _21, _22;
} Mtx33;

typedef struct {
    u8 unk_00[0xc];
    void *model;
    u8 unk_10[0x10];
    u32 render[1];
} Actor;

typedef struct {
    Actor *actor;
    s16 x;
    s16 y;
    s16 lastX;
    s16 lastY;
    u8 alpha;
    u8 blend;
    u8 light;
} Marker;

typedef struct {
    u8 unk_00[0xa938];
    Actor *markerActor;
    Actor *deadActor;
    Marker markers[3];
} Game;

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
    u8 bits4 : 4;
    u8 f15;
    u8 pad16[2];
} PlayerState;

typedef struct {
    u8 unk_00[0x154];
    PlayerState players[4];
    u8 pad1b4[0x4c];
    u16 connected;
} Net;

typedef struct {
    u8 unk_00[0x706];
    u8 player;
} Link;

extern Game data_02143cc0;

void func_020a04f0(Actor **, s32);
void func_020f8678(void *, s32, s32);
void func_020f8360(void *, s32);

void func_020972d0(void) {
    s32 i;

    func_020a04f0(&data_02143cc0.markerActor, 0x6a);
    func_020a04f0(&data_02143cc0.deadActor, 0x16);
    func_020f8678(data_02143cc0.markerActor->model, 1, 0x3f000000);
    func_020f8360(data_02143cc0.markerActor->model, 7);
    func_020f8678(data_02143cc0.deadActor->model, 1, 0x3f000000);
    func_020f8360(data_02143cc0.deadActor->model, 7);
    for (i = 0; i < 3; i++) {
        data_02143cc0.markers[i].actor = data_02143cc0.markerActor;
        data_02143cc0.markers[i].x     = -1;
        data_02143cc0.markers[i].y     = -1;
        data_02143cc0.markers[i].lastX = -1;
        data_02143cc0.markers[i].lastY = -1;
        data_02143cc0.markers[i].alpha = 0x18;
        data_02143cc0.markers[i].blend = 0;
        data_02143cc0.markers[i].light = 1;
    }
}
