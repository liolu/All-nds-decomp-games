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
extern Net data_0213bb18;
extern Link data_0213caa0;

extern u16 data_0213ad98;
extern Vec3 data_027e0030;

void func_02096d60(Marker *, s32, s16);
void func_02096d28(s32, Marker *);
void func_02096dd0(s32, s32, Marker *, Vec3 *);

static inline void SetVec(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Move(Marker *marker, s16 x, s16 y) {
    func_02096d60(marker, x, y);
}

static inline void Move2(Marker *marker, const Vec3 *pos) {
    func_02096d60(marker, pos->x, pos->z);
}

void func_0209710c(void) {
    Marker *marker;
    s32 i;
    s32 count = 0;

    for (i = 0; i < 4; i++) {
        if (data_0213caa0.player != i && (data_0213bb18.connected & (1 << i))) {
            marker        = &data_02143cc0.markers[count];
            marker->lastX = marker->x;
            marker->lastY = marker->y;
            if (data_0213ad98 == data_0213bb18.players[i].room && !data_0213bb18.players[i].bit3 &&
                !data_0213bb18.players[i].bit0) {
                if (marker->lastX >= 0) {
                    func_02096d60((void *) marker, (s16) data_0213bb18.players[i].pos.x, (s16) data_0213bb18.players[i].pos.z);
                } else {
                    marker->x = data_0213bb18.players[i].pos.x;
                    marker->y = data_0213bb18.players[i].pos.z;
                }
                data_027e0030.x = marker->x;
                data_027e0030.y = 0;
                data_027e0030.z = marker->y;
                if (marker->alpha < 0x18) {
                    marker->alpha++;
                }
                func_02096d28(i, marker);
                func_02096dd0(i, count, marker, &data_027e0030);
            } else if (marker->alpha != 0) {
                data_027e0030.x = marker->x;
                data_027e0030.y = 0;
                data_027e0030.z = marker->y;
                func_02096d28(i, marker);
                func_02096dd0(i, count, marker, &data_027e0030);
                marker->alpha--;
            } else {
                marker->x     = -1;
                marker->y     = -1;
                marker->blend = 0;
            }
            count++;
        }
    }
}
