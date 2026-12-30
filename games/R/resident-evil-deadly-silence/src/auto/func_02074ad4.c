/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0x30];
    s32 x;
    s32 y;
    s32 z;
} Entity;

typedef struct {
    u8 pad0[0x50];
    u16 *areas;
} Room;

typedef struct {
    u8 pad0[0x7AC];
    Room *room;
} Work;

void func_02073f14(s32, u16);
s32 func_02074030(s16, s16);
s32 func_0207436c(s32, s32, s16, s16);
s32 func_0207472c(s32, s32, s16, s16);
extern Entity *data_027e000c;
extern Work data_0214bcc0;
extern u8 data_0213ad64[];
extern s16 data_0213b0f4[];
extern s8 data_0213ad54;
extern s32 data_027e0018;
extern s32 data_027e0020;

static inline u32 GetEdge(u32 index) {
    return data_0214bcc0.room->areas[index];
}

s32 func_02074ad4(s16 x, s16 z, s16 *outX, s16 *outZ) {
    s16 tx;
    s8 side;
    u8 *path;
    s32 from;
    s32 to;
    s8 distance;
    s16 tz;
    s8 count;
    s32 result;

    from = func_02074030(data_027e000c->x, data_027e000c->z);
    tx   = x;
    tz   = z;
    if (tz != 0) {
        to = func_02074030(tx, tz);
    } else {
        to = tx & 0xFF;
        tx = (GetEdge(to * 6 + 1) + GetEdge(to * 6 + 3)) >> 1;
        tz = (GetEdge(to * 6 + 2) + GetEdge(to * 6 + 4)) >> 1;
    }
    if ((s8) to < 0) {
        return -1;
    }
    if ((s8) from < 0) {
        return -1;
    }
    if (from == to) {
        *outX = tx;
        *outZ = tz;
        return (s8) (from | 0x10);
    }
    count    = data_0214bcc0.room->areas[0];
    distance = to - from;
    if (distance < 0) {
        distance += count;
    }
    side = (distance > count >> 1) * 2 - 1;
    if (from == 0) {
        side = ~side + 1;
    }
    data_0213b0f4[0] = data_027e000c->x;
    data_0213b0f4[1] = data_027e000c->z;
    path             = data_0213ad64;
    path[0]          = from;
    data_0213ad54    = from;
    if (side > 0) {
        path[1] = 0xFF;
        result  = func_0207472c(from, to, tx, tz);
    } else {
        path[1] = count;
        result  = func_0207436c(from, to, tx, tz);
    }
    if (result + 1 == 0) {
        return -1;
    }
    func_02073f14(from, result);
    *outX = data_027e0018;
    *outZ = data_027e0020;
    return result;
}
