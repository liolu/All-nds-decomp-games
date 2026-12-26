/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Pos;

typedef struct {
    /* 0x00 */ u8 unk_00[4];
    /* 0x04 */ u32 *buffer;
    /* 0x08 */ u8 unk_08[4];
    /* 0x0C */ u32 size;
    /* 0x10 */ u8 unk_10[0x24];
    /* 0x34 */ u32 flags;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ u16 max;
    /* 0x3E */ u8 stride;
    /* 0x3F */ u8 type;
    /* 0x40 */ u32 *cmd;
    /* 0x44 */ u32 used;
    /* 0x48 */ Pos *pos;
    /* 0x4C */ u16 *ids;
    /* 0x50 */ int count;
    /* 0x54 */ s32 scaleX;
    /* 0x58 */ s32 scaleY;
    /* 0x5C */ s32 x;
    /* 0x60 */ s32 y;
    /* 0x64 */ s32 viewW;
    /* 0x68 */ s32 viewH;
    /* 0x6C */ s32 viewX;
    /* 0x70 */ s32 viewY;
    /* 0x74 */ u8 mode;
    /* 0x75 */ u8 f0 : 1;
    u8 f1 : 1;
    u8 f_rest : 6;
} Batch;

s64 func_02000e90(s32 denom);
void func_02005a7c(void *start, u32 size);

static inline s32 FX_Mul32x64(s32 v32, s64 v64) {
    s64 tmp = v64 * v32 + 0x80000000LL;
    return (s32) (tmp >> 32);
}

static inline void Batch_Vertex(Batch *self, s16 x, s16 y, s16 z) {
    *self->cmd++ = (u16) x | ((u16) y << 16);
    *self->cmd++ = (u16) z;
}

void func_02077104(Batch *self) {
    int n;
    u32 total;
    int i;
    int j;
    int idx;

    if (self->f1 == 0) {
        return;
    }
    *self->cmd++ = 0x41;
    self->used += 4;
    switch (self->type) {
        case 0:
            n = 3;
            break;
        case 1:
            n = 4;
            break;
    }
    total = self->max * n;
    if (self->mode & 1) {
        self->viewW = 0x80000;
        self->viewH = 0x60000;
        self->viewX = 0x80000;
        self->viewY = 0x60000;
    } else {
        s64 scaleX = func_02000e90(0x40000);
        s64 scaleY = func_02000e90(0x40000);
        u32 k;

        self->viewW = 0x40000;
        self->viewH = 0x40000;
        self->viewX = 0x80000;
        self->viewY = 0x80000;
        for (k = 0; k < total; k++) {
            self->pos[k].x = FX_Mul32x64(self->pos[k].x - 0x80000, scaleX);
            self->pos[k].y = FX_Mul32x64(self->pos[k].y - 0x80000, scaleY);
            if (self->pos[k].x >= 0x8000) {
                self->pos[k].x = 0x7FFF;
            }
            if (self->pos[k].y >= 0x8000) {
                self->pos[k].y = 0x7FFF;
            }
        }
    }
    self->cmd = self->buffer + 2;
    {
        int m;
        switch (self->type) {
            case 0:
                m = 3;
                break;
            case 1:
                m = 4;
                break;
        }
        for (i = 0; i < self->max; i++) {
            for (j = 0; j < m; j++) {
                int k  = j + i * m;
                s32 x  = self->pos[k].x;
                s32 y  = self->pos[k].y;
                u16 id = self->ids[i];
                u32 flags;

                self->cmd++;
                flags = self->flags;
                if (flags & 0x8000) {
                    self->cmd++;
                }
                if (flags & 0x100) {
                    self->cmd++;
                }
                if (flags & 1) {
                    Batch_Vertex(self, x, y, id);
                }
            }
        }
    }
    self->size = self->used;
    func_02005a7c(self->buffer, self->size);
    self->cmd = 0;
    self->f1  = 0;
}
