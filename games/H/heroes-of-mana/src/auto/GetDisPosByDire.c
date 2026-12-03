/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 lo : 8;
    u32 dir : 3;
    u32 hi : 21;
    u8 pad4[0x5c];
    s8 x;
    s8 z;
} Chr;

typedef struct {
    u32 lo : 7;
    u32 dist : 4;
    u32 hi : 21;
} Mv;

typedef struct {
    u8 pad[0x290];
    s32 *shift;
} G;

extern s32 GetHighPlace(s32, s32);
extern void AreaAZtoObjAZ(s32 *, s32 *);
extern s8 data_ov003_020ab5fc[];
extern s8 data_ov003_020ab5f4[];
extern G *data_ov000_02051548;

void GetDisPosByDire(Chr *c, Mv *m, s32 *out) {
    s32 x;
    s32 z;
    s32 y;

    x = c->x + data_ov003_020ab5fc[c->dir] * m->dist;
    z = data_ov003_020ab5f4[c->dir] * m->dist + c->z;
    if (x < 0) {
        x = 0;
    }
    if (z < 0) {
        z = 0;
    }
    if (x >= 0x28) {
        x = 0x27;
    }
    if (z >= 0x28) {
        z = 0x27;
    }
    y = (0x28 << *data_ov000_02051548->shift) * GetHighPlace(x, z);
    AreaAZtoObjAZ(&x, &z);
    out[0] = x >> 4;
    out[1] = y >> 4;
    out[2] = z >> 4;
}