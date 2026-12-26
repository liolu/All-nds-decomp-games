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

void func_02076eb8(Batch *self, Vertex *v, u16 id, u16 *colors) {
    int n;
    int idx;
    int i;

    func_0207703c(self);
    if (self->cmd == NULL) {
        return;
    }
    switch (self->type) {
        case 0:
            n = 3;
            break;
        case 1:
            n = 4;
            break;
    }
    idx = self->count * n;
    for (i = 0; i < 4; i++, v++) {
        u16 color;
        s16 s;
        s16 t;
        u32 flags;

        self->pos[idx].x = self->x + FX_Mul(v->x, self->scaleX);
        self->pos[idx].y = self->y + FX_Mul(v->y, self->scaleY);
        idx++;
        color = colors[i];
        t     = v->t;
        s     = v->s;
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
    self->ids[self->count] = id;
    self->count++;
}
