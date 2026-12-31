/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 pad0[0x54]; u8 *data; s32 w; s32 h; u8 pad60[0x28]; s32 flag; } Map;
typedef struct { s32 x, y; } Pos;

s32 func_ov001_021c412c(Map *map, Pos *pos) {
    s32 tx;
    s32 ty;
    s32 idx;
    s32 bx;
    s32 by;
    u16 *tiles;
    s32 tile;

    if (pos->x < 0 || pos->x >= map->w << 12 || pos->y < 0 || pos->y >= map->h << 12) {
        return 0;
    }
    tx = (pos->x >> 12) / 8;
    ty = (pos->y >> 12) / 8;
    bx = tx / 32;
    by = ty / 32;
    idx = (tx - bx * 32) + (ty - by * 32) * 32;
    if (map->w / 8 / 32 > 0) {
        idx += bx * 0x400 + by * 0x800;
    } else {
        idx += by * 0x400;
    }
    tiles = (u16 *) (map->data + 0x24);
    if (idx >= 0) {
        tile = tiles[idx] & 0x3FF;
        if (tile == 0x3FF) {
            map->flag = 1;
        }
        return tile;
    }
    return 0;
}
