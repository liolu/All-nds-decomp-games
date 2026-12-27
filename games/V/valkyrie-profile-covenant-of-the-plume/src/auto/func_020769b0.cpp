/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

typedef struct {
    s32 x;
    s32 y;
} Pos;

typedef struct {
    s32 u0;
    s32 v0;
    s32 u1;
    s32 v1;
} UvRect;

extern const UvRect data_020a9030;

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
    Vec3() {}
    Vec3(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
};

typedef struct {
    s32 m[3][4];
} Mtx;

typedef struct {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ u32 flags;
    /* 0x38 */ u8 unk_38[6];
    /* 0x3E */ u8 stride;
    /* 0x3F */ u8 type;
    /* 0x40 */ u32 *cmd;
    /* 0x44 */ u8 *attr;
    /* 0x48 */ Pos *pos;
    /* 0x4C */ u16 *ids;
    /* 0x50 */ int count;
    /* 0x54 */ s32 scaleX;
    /* 0x58 */ s32 scaleY;
    /* 0x5C */ s32 x;
    /* 0x60 */ s32 y;
} Batch;

void func_0207703c(Batch *self);
void func_0204dad8(const Mtx *m, Vec3 *dst, const Vec3 *src);

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void PutAttr(Batch *self, s16 s, s16 t, s32 color) {
    u32 flags;

    self->cmd++;
    flags = self->flags;
    if (flags & 0x8000) {
        *self->cmd++ = (u16) s | (t << 16);
    }
    if (flags & 0x100) {
        *self->cmd++ = color;
    }
    if (flags & 1) {
        self->cmd += 2;
    }
    self->attr += self->stride;
}

static inline void Mtx_Copy(Mtx *dst, const Mtx *src) {
    s32 *d       = (s32 *) dst;
    const s32 *s = (const s32 *) src;

    d[0]  = s[0];
    d[1]  = s[1];
    d[2]  = s[2];
    d[3]  = s[3];
    d[4]  = s[4];
    d[5]  = s[5];
    d[6]  = s[6];
    d[7]  = s[7];
    d[8]  = s[8];
    d[9]  = s[9];
    d[10] = s[10];
    d[11] = s[11];
}

static inline void Mtx_Scale(Mtx *m, s32 x, s32 y, s32 z) {
    m->m[0][0] = FX_Mul(m->m[0][0], x);
    m->m[1][1] = FX_Mul(m->m[1][1], y);
    m->m[2][2] = FX_Mul(m->m[2][2], z);
}

static inline void Mtx_Translate(Mtx *m, s32 x, s32 y) {
    m->m[0][3] += x;
    m->m[1][3] += y;
}

void func_020769b0(Batch *self, const Mtx *mtx, u16 id, s32 color, const UvRect *uv) {
    Vec3 out[4];
    Mtx m;
    int n;
    int idx;
    int i0;
    int i1;
    int i2;
    int i3;
    int i;

    func_0207703c(self);
    if (self->cmd == NULL) {
        return;
    }
    if (uv == NULL) {
        uv = &data_020a9030;
    }
    static Vec3 corners[4] = {Vec3(-0x800, -0x800, 0), Vec3(-0x800, 0x800, 0), Vec3(0x800, 0x800, 0), Vec3(0x800, -0x800, 0)};
    if (self->scaleX == 0x1000 && self->scaleY == 0x1000 && self->x == 0 && self->y == 0) {
        {
            int k;
            for (k = 0; k < 4; k++) {
                func_0204dad8(mtx, &out[k], &corners[k]);
            }
        }
    } else {
        Mtx_Copy(&m, mtx);
        Mtx_Scale(&m, self->scaleX, self->scaleY, 0x1000);
        Mtx_Translate(&m, self->x, self->y);
        {
            int k;
            for (k = 0; k < 4; k++) {
                func_0204dad8(&m, &out[k], &corners[k]);
            }
        }
    }
    switch (self->type) {
        case 0:
            n = 3;
            break;
        case 1:
            n = 4;
            break;
    }
    idx             = self->count * n;
    i0              = idx++;
    self->pos[i0].x = out[0].x;
    self->pos[i0].y = out[0].y;
    PutAttr(self, uv->u0, uv->v0, color);
    i1              = idx++;
    self->pos[i1].x = out[1].x;
    self->pos[i1].y = out[1].y;
    PutAttr(self, uv->u0, uv->v1, color);
    i2              = idx++;
    self->pos[i2].x = out[2].x;
    self->pos[i2].y = out[2].y;
    PutAttr(self, uv->u1, uv->v1, color);
    i3              = idx++;
    self->pos[i3].x = out[3].x;
    self->pos[i3].y = out[3].y;
    PutAttr(self, uv->u1, uv->v0, color);
    self->ids[self->count] = id;
    self->count++;
}
}
