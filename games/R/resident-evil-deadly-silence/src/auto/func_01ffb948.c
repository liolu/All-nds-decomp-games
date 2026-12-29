/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s16 v[6];
} Wall;

typedef struct {
    s32 x;
    s32 unk4;
    Wall *walls[1];
} Map;

typedef struct {
    u8 unk_00[0x4C];
    Map *map;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} World;

extern World data_0214bcc0;
extern Vec4 data_027e0054;
s32 func_01ffbdf4(Vec4 *pos, s16 *offset, s16 x, s16 z);
s16 func_020b5968(s16 *offset, Wall *wall, s32 arg2);

/* Tests a position against the walls of its quarter of the room. */
u16 func_01ffb948(Vec4 *pos, s16 *offset, s32 arg2) {
    Wall **end;
    Wall *wall;
    s16 quarter;
    s16 hit;
    s32 flags = 0;

    quarter       = func_01ffbdf4(pos, offset, data_0214bcc0.room->map->x, ((s16 *) data_0214bcc0.room->map)[1]);
    end           = &data_0214bcc0.room->map->walls[quarter];
    data_027e0054 = *pos;
    for (wall = end[-1]; wall < *end; wall++) {
        hit = func_020b5968(offset, wall, arg2);
        if (hit != -1) {
            hit &= 0x300;
            if (hit == 0x300) {
                return 1;
            }
            flags |= hit;
        }
    }
    return flags;
}
