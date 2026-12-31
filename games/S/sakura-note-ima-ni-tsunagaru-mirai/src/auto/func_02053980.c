/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u32 type : 4; u32 mid : 11; u32 kind : 4; } Attr;
typedef struct { u8 pad0[4]; u16 w, h; u8 pad8[8]; } Map;
typedef struct { u8 pad[0x30f8]; Map *map; } Obj;

static inline s32 InMap(Obj *o, s32 x, u16 y) {
    s32 ok = 1;
    if (x & 0x8000) ok = 0;
    if (y & 0x8000) ok = 0;
    if ((u32) x >= o->map->w) ok = 0;
    if (y >= o->map->h) ok = 0;
    return ok;
}

static inline Attr *At(Obj *o, s32 x, u16 y) {
    return (Attr *) ((u8 *) (o->map + 1) + o->map->w * o->map->h * 8) + (y * o->map->w + x);
}

s32 func_02053980(Obj *o, s32 arg1, s32 arg2) {
    s32 x = (u32) (arg1 * 2) >> 16;
    u16 y = (u16) (arg2 >> 15);

    if (InMap(o, x, y)) {
        return At(o, x, y)->type != 0 ? 1 : 0;
    }
    return 1;
}
