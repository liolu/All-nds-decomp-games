/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    u8 unk_00[0xC];
} Wall;

typedef struct {
    s16 x;
    s16 z;
    Wall *first;
    Wall *ends[4];
    Wall walls[1];
} Grid;

typedef struct {
    u8 unk_00[0x4C];
    Grid *grid;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

extern Work data_0214bcc0;
extern Vec4 data_027e0054;

s32 func_01ffbdf4(Vec4 *, s32, s16, s16);
s32 func_020b5968(s32, Wall *, s32);

s32 func_020b59c4(Vec4 *pos, s32 mask) {
    s32 hit;
    Wall **end;
    Wall *wall;
    s32 result = 0;
    s16 cell;

    cell          = func_01ffbdf4(pos, mask, *(s32 *) &data_0214bcc0.room->grid->x, data_0214bcc0.room->grid->z);
    end           = data_0214bcc0.room->grid->ends;
    data_027e0054 = *pos;
    end += cell;
    for (wall = end[-1]; wall < *end; wall++) {
        hit = func_020b5968(mask, wall, 0);
        if (hit != -1) {
            hit = (s16) (hit & 0x300);
            if (hit == 0x300) {
                return 1;
            }
            result |= hit;
        }
    }
    return (u16) result;
}
