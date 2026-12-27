/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    u8 p[0x84];
    Vec3 pos;
} Model;
typedef struct {
    u8 p[0x20];
    Model *model;
} Unit;
typedef struct {
    u8 p[0x10c];
    Unit *units[8];
} Battle;
typedef struct {
    u8 p[0xd0];
    u16 n;
    u8 done;
    u8 q[0x114 - 0xd3];
    s32 h[8];
} Self;
extern Battle *data_020bd660;
s32 func_02001108(Vec3 *v);
static inline Battle *B(s32 p) {
    return *(Battle **) p;
}
static inline Unit *GetUnit(u8 i) {
    return data_020bd660->units[i];
}
static inline Unit *GetUnitB(u8 i) {
    return B((int) &data_020bd660)->units[i];
}
static inline s32 Conv(s32 h) {
    return (f32) h < 4096.0f ? 0 : (s32) ((f32) h - 4096.0f);
}
static inline s32 Conv2(s32 h) {
    if ((f32) h < 4096.0f) {
        return 0;
    }
    return (s32) ((f32) h - 4096.0f);
}
void func_ov002_020d8304(Self *self) {
    s32 i;
    for (i = 0; i < self->n; i++) {
        Vec3 v;
        s32 h;
        Model *m   = B((int) &data_020bd660)->units[(u8) (i + 1)]->model;
        v.x        = m->pos.x;
        v.y        = m->pos.y;
        v.z        = m->pos.z;
        h          = func_02001108(&v);
        self->h[i] = Conv(h) & ~0x3ff;
    }
    self->done = 1;
}
