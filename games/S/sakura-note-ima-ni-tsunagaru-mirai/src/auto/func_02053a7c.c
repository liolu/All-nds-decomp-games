/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u32 type : 4; u32 a : 4; u32 b : 4; u32 pad : 3; u32 kind : 4; } Attr;
typedef struct { u8 pad0[4]; u16 w, h; u8 pad8[8]; } Map;
typedef struct { u8 pad[0x30f8]; Map *map; } Obj;

static inline s32 InMap(Obj *o, u32 x, u32 y) {
    s32 ok = 1;
    if (x & 0x8000) ok = 0;
    if (y & 0x8000) ok = 0;
    if (x >= o->map->w) ok = 0;
    if (y >= o->map->h) ok = 0;
    return ok;
}

static inline Attr *At(Obj *o, u32 x, u32 y) {
    return (Attr *) ((u8 *) (o->map + 1) + o->map->w * o->map->h * 8) + (y * o->map->w + x);
}

u32 func_02053a7c(Obj *o, u32 x, u32 y, u32 layer, u32 v) {
    Attr *attr;
    u32 old;

    if (InMap(o, x, y)) {
        attr = At(o, x, y);
        switch (layer) {
        case 1:
            old = attr->b;
            attr->b = v;
            return old;
        case 2:
            old = attr->kind;
            attr->kind = v;
            return old;
        case 3:
            old = attr->a;
            attr->a = v;
            return old;
        default:
        case 0:
            old = attr->type;
            attr->type = v;
            return old;
        }
    }
    return -1;
}
