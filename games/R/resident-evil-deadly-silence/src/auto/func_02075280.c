/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 v[4];
    u8 unk_10[0x1C];
} Wall;

typedef struct {
    u8 unk_00[0x70];
    Wall walls[1];
} Room;

typedef struct {
    u8 unk_00[0xF3C];
    u16 left;
    u16 right;
    u16 depth;
    u8 wall;

} Game;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

extern Work data_0214bcc0;
extern Game data_02143cc0;

s32 func_02075280(s32 axis, s32 *line) {
    s32 *wall = data_0214bcc0.room->walls[data_02143cc0.wall].v;
    u8 i      = axis * 2;
    s32 a     = *(&wall[2] - i) - data_02143cc0.depth;
    s32 b     = *(&line[2] - i) - data_02143cc0.depth;

    if (b * a >= 0) {
        s32 d = line[i] - wall[i];
        u32 x = wall[i] + d * a / (b + a) - data_02143cc0.left;

        if (x < (u32) (data_02143cc0.right - data_02143cc0.left)) {
            return 1;
        }
    }
    return 0;
}
