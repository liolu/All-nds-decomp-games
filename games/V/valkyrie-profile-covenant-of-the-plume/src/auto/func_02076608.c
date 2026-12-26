/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Pos;

typedef struct {
    s32 x;
    s32 y;
    s32 s;
    s32 t;
} Vertex;

typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} Rect;

typedef struct {
    s32 u0;
    s32 v0;
    s32 u1;
    s32 v1;
} UvRect;

extern const UvRect data_020a9030;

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

void func_02076608(Batch *self, Rect *rect, u16 id, s32 color, const UvRect *uv) {
    int n;
    int idx;
    int i0;
    int i1;
    int i2;
    int i3;

    func_0207703c(self);
    if (self->cmd == NULL) {
        return;
    }
    if (uv == NULL) {
        uv = &data_020a9030;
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
    self->pos[i0].x = self->x + FX_Mul(rect->x, self->scaleX);
    self->pos[i0].y = self->y + FX_Mul(rect->y, self->scaleY);
    PutAttr(self, uv->u0, uv->v0, color);
    i1              = idx++;
    self->pos[i1].x = self->pos[i0].x;
    self->pos[i1].y = self->y + FX_Mul(self->scaleY, rect->y + rect->h);
    PutAttr(self, uv->u0, uv->v1, color);
    i2              = idx++;
    self->pos[i2].x = self->x + FX_Mul(self->scaleX, rect->x + rect->w);
    self->pos[i2].y = self->pos[i1].y;
    PutAttr(self, uv->u1, uv->v1, color);
    i3              = idx++;
    self->pos[i3].x = self->pos[i2].x;
    self->pos[i3].y = self->pos[i0].y;
    PutAttr(self, uv->u1, uv->v0, color);
    self->ids[self->count] = id;
    self->count++;
}
