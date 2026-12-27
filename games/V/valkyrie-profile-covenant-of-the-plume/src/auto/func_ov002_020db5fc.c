/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    Vec v[4];
    u8 type;
    u8 pad31;
    s16 sx;
    s16 sy;
    u8 flag;
    u8 pad37[0x15];
} Item;
typedef struct {
    Item items[0x20];
} Row;
typedef struct {
    s32 n;
    s32 pad;
} Count;
typedef struct {
    u8 pad0[0x12E8];
    Row rows[1];
    u8 pad1[0x212C - 0x12E8 - 0x980];
    Count counts[1];
} Self;
typedef struct {
    u8 pad0[0x40];
    s32 x;
    s32 y;
    u8 pad48[0x20];
    s32 ox;
    s32 oy;
    u8 pad70[0x14];
    Vec pos;
    u8 pad90[0x10];
    s32 h;
} Src;
extern Vec data_ov002_020f3c38[4];

static inline void CopyVec(Vec *d, const Vec *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline void AddVec(Vec *d, const Vec *s) {
    d->x += s->x;
    d->y += s->y;
    d->z += s->z;
}

s32 func_ov002_020db5fc(Self *self, u32 id, Src *src, u8 type) {
    s32 n;
    s32 k;
    Count *c;
    s32 i;
    Item *it;
    i = id - 1;
    c = self->counts;

    n = (c + i)->n;
    if (n >= 0x10) {
        return 0;
    }
    it         = &self->rows[i].items[n];
    it->type   = type;
    it->flag   = 0;
    it->sx     = (src->ox + src->x) >> 12;
    it->sy     = (src->oy + src->y) >> 12;
    it->v[0].x = src->pos.x;
    it->v[0].y = src->pos.y;
    it->v[0].z = src->pos.z;
    it->v[0].y += src->h >> 5;
    {
        Vec *p = &it->v[1];
        CopyVec(p++, &it->v[0]);
        CopyVec(p++, &it->v[0]);
        CopyVec(p++, &it->v[0]);
    }
    n++;
    {
        Vec *p = it->v;
        AddVec(p++, &data_ov002_020f3c38[1]);
        AddVec(p++, &data_ov002_020f3c38[2]);
        AddVec(p++, &data_ov002_020f3c38[3]);
        AddVec(p++, &data_ov002_020f3c38[0]);
    }
    c[i].n = n;
    return 1;
}
