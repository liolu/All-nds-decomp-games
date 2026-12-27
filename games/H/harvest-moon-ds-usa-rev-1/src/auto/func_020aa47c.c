/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 x, y;
} P;
typedef struct {
    u8 pad[4];
    u16 lo : 9;
    u16 hi : 7;
    u8 pad2[0x12];
} E;
extern s32 data_021cba20;
extern P data_0215d700[];
extern P data_0215ebdc;
typedef struct {
    s32 pad;
    s32 id;
} O;
static inline s32 get(s32 i) {
    s32 t = data_021cba20 + 0x5EAC;
    return t + (i - 0x37) * 0x18;
}
P func_020aa47c(O *o, s32 v) {
    E *e = (E *) get(o->id);
    if (v == -1) {
        P r;
        r.x          = data_0215d700[1].x;
        r.y          = data_0215d700[1].y;
        *(u8 *) &r.y = e->hi;
        return r;
    }
    if (v >= 5) {
        P r;
        r.x          = data_0215d700[2].x;
        r.y          = data_0215d700[2].y;
        *(u8 *) &r.y = e->hi;
        return r;
    }
    if (v >= 3) {
        P r;
        r.x          = data_0215d700[3].x;
        r.y          = data_0215d700[3].y;
        *(u8 *) &r.y = e->hi;
        return r;
    }
    if (v >= 1) {
        P r;
        r.x          = data_0215d700[4].x;
        r.y          = data_0215d700[4].y;
        *(u8 *) &r.y = e->hi;
        return r;
    }
    return data_0215ebdc;
}
