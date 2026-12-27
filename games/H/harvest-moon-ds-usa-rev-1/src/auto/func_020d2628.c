#include "m2c.h"
typedef struct {
    u8 pad[0xB];
    u8 x : 1;
    u8 g : 1;
    u8 y : 6;
    u8 pad1[0xC];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[1];
} G;
extern G *data_021cba20;
typedef struct {
    s32 v;
    s32 id;
    u8 p8[2];
    u8 ba;
    u8 pb;
    s32 fc;
    s32 x;
    s32 y;
    u8 p18[0x58];
    void *p70;
    u8 p74[0x58];
} O;
typedef struct {
    s16 x;
    s16 y;
    s8 z;
} P;
P *func_020f5018(O *);
extern s32 data_022c1eec[];
extern s32 data_02195f5c[];
static inline s32 getZ(O *a) {
    if (a->ba) {
        return a->fc;
    }
    return func_020f5018(a)->z;
}
s32 func_020d2628(O *self, s32 x, s32 y, s32 dir) {
    s32 i;
    O *o;
    s32 w, h;
    s32 x1, x0, y1, y0;
    if (!(data_022c1eec[8] & 1)) {
        data_02195f5c[14] = 0x700;
        data_022c1eec[8] |= 1;
    }
    if (!(data_022c1eec[9] & 1)) {
        data_02195f5c[15] = 0x800;
        data_022c1eec[9] |= 1;
    }
    o  = (O *) self->id;
    w  = data_02195f5c[14];
    h  = data_02195f5c[15];
    x1 = x + w;
    x0 = x - w;
    y1 = y + h;
    y0 = y - h;
    for (i = 0; i < 0x1C; i++, o++) {
        if (o->p70 && dir == getZ(o) && !data_021cba20->e[o->id - 0x37].g) {
            s32 ox = o->x;
            s32 oy = o->y;
            if (ox - 0x800 <= x1 && ox + 0x800 >= x0 && oy - 0x1000 <= y1 && oy + 0x800 >= y0) {
                return i;
            }
        }
    }
    return -1;
}
