/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
    /* 0x08 */ int z;
} Vec3;

typedef struct {
    /* 0x00 */ Vec3 from;
    /* 0x0C */ Vec3 to;
    /* 0x18 */ int unk_18[6];
    /* 0x30 */ u8 life;
    /* 0x31 */ u8 unk_31[5];
    /* 0x36 */ u8 unk_36;
    /* 0x37 */ u8 unk_37;
    /* 0x38 */ u8 unk_38;
    /* 0x3C */ void *shot;
    /* 0x40 */ int unk_40;
    /* 0x44 */ void *owner;
    /* 0x48 */ int unk_48;
} Hit;

typedef struct {
    /* 0x000 */ Hit hits[16];
    /* 0x4C0 */ Hit unk_4C0[16];
} HitGroup;

typedef struct {
    /* 0x00 */ int count;
    /* 0x04 */ int unk_04;
} HitCount;

typedef struct {
    /* 0x0000 */ u8 unk_0000[0x2000];
    /* 0x2000 */ HitCount counts[2];
} Tail;

typedef struct {
    /* 0x0000 */ u8 unk_0000[0x128];
    /* 0x0128 */ u8 unk_0128[0xD00];
    /* 0x0E28 */ HitGroup groups[2];
    /* 0x2128 */ HitCount counts[2];
} HitManager;

static inline void Vec3_Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

int func_ov002_020db460(HitManager *self, int team, Vec3 *from, Vec3 *to, void *owner, u8 arg5, u8 arg6, int arg7) {
    HitCount *counts;
    s32 index;
    s32 count;
    Tail *tail;
    Hit *hit;

    tail   = (Tail *) &self->unk_0128;
    index  = team - 1;
    counts = tail->counts;
    count  = counts[index].count;
    if (count >= 16) {
        return 0;
    }
    hit         = &self->groups[index].hits[count];
    hit->life   = 0x1D;
    hit->owner  = owner;
    hit->shot   = NULL;
    hit->unk_40 = 0;
    hit->unk_36 = arg6;
    hit->unk_37 = arg5;
    hit->unk_48 = arg7;
    hit->unk_38 = 0;
    Vec3_Copy(&hit->from, from);
    Vec3_Copy(&hit->to, to);
    if (hit->from.y == hit->to.y) {
        hit->to.y -= 0x10;
    }
    counts[index].count = count + 1;
    return 1;
}
