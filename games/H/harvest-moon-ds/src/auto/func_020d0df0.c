#include "m2c.h"
typedef struct {
    u32 state : 3;
    u32 rest : 29;
    u8 p4[0xc];
    u16 on : 1;
    u16 r : 15;
    s16 map;
    s16 x;
    s16 y;
} O;
typedef struct {
    s16 x, y;
    s8 map;
    s8 dir;
} Pos;
typedef struct {
    u8 p0[0xFDC];
    Pos pos;
    u8 p1[0x5EAC - 0xFE2];
    O arr[1];
} G;
typedef struct {
    s32 a;
    s32 id;
    u8 p[0xCC - 8];
} E;
typedef struct {
    s32 a;
    E *list;
} S;
extern G *data_021c8c5c;
extern u32 data_022bf128[];
extern s32 data_021931ac[];
s32 func_020d0df0(S *self) {
    Pos *w;
    s32 py;
    s32 px;
    s32 dir;
    s32 map;
    s32 i;
    O *arr;
    E *e;
    w   = &data_021c8c5c->pos;
    px  = data_021c8c5c->pos.x;
    py  = w->y;
    dir = w->dir;
    map = w->map;
    if (!(data_022bf128[4] & 1)) {
        data_021931ac[10] = 0x1100;
        data_022bf128[4] |= 1;
    }
    if (!(data_022bf128[5] & 1)) {
        data_021931ac[11] = 0x900;
        data_022bf128[5] |= 1;
    }
    if (!(data_022bf128[6] & 1)) {
        data_021931ac[12] = 0x800;
        data_022bf128[6] |= 1;
    }
    if (!(data_022bf128[7] & 1)) {
        data_021931ac[13] = 0x800;
        data_022bf128[7] |= 1;
    }
    e   = self->list;
    arr = data_021c8c5c->arr;
    for (i = 0; i < 0x1C; i++, e++) {
        O *o = &arr[e->id - 0x37];
        if ((o->state == 3 || o->state == 4) && o->map == map && o->on) {
            s32 ox = o->x << 8;
            s32 oy = o->y << 8;
            if (ox - data_021931ac[10] <= (px << 8) + data_021931ac[12] &&
                ox + data_021931ac[10] >= (px << 8) - data_021931ac[12] &&
                oy - data_021931ac[11] <= (py << 8) + data_021931ac[13] &&
                oy + data_021931ac[11] >= (py << 8) - data_021931ac[13]) {
                s32 dx = (px << 8) - ox;
                s32 dy = (py << 8) - oy;
                if (dx < 0 && dir == 1) {
                    return i;
                }
                if (dx >= 0 && dir == 3) {
                    return i;
                }
                if (dy < 0 && dir == 2) {
                    return i;
                }
                if (dy >= 0 && dir == 0) {
                    return i;
                }
            }
        }
    }
    return -1;
}
