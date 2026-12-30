#include "m2c.h"

typedef struct {
    s32 s;
    s32 t;
} Uv;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x474];
    s16 active;
    u8 unk_482[0x3A];
    f32 points[26];
    s16 selected;
} Obj;

extern u8 data_020fea78[];
extern u8 data_02104738[];
extern u16 data_0211020c[];
extern f32 data_ov024_02203740[];
s32 func_02027e44(void *);
s32 func_02084120(void *, s32, s32, s32, s32, s32);
s32 func_02097358(void *);
s32 func_020977d4(void *, s32);
s32 func_020979fc(void *, s32);
s32 func_02098644(void *, s32);
void func_020bcb7c(void *);
void func_020bef0c(void *);
void func_020c3bc0(const void *, void *, u32);

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(u32 primitive) {
    *(volatile u32 *) 0x04000500 = primitive;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void VtxXY(s16 x, s16 y) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
}

static inline void VtxZ(s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline s16 ToFx16(f32 v) {
    return v > 0.0f ? (s16) (s32) (0.5f + 4096.0f * v) : (s16) (s32) (4096.0f * v - 0.5f);
}

void func_ov024_02200fe0(Obj *self) {
    s32 m[16];
    Uv uv[4];
    s16 i;
    f32 depth;
    f32 dy;
    f32 dx;
    f32 width;
    f32 height;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 x2;
    f32 y2;
    f32 x3;
    f32 y3;
    f32 top;
    f32 left;
    f32 bottom;
    f32 right;
    s32 rotated;
    u32 color;
    f32 extra;

    for (i = 0; i < 11; i++) {
        if (i == 5) {
            if (func_020979fc(data_0211020c, 0x2C) != 0) {
                continue;
            }
            if (func_02098644(data_0211020c, 0x23) != 0) {
                continue;
            }
        }
        if (i == 3) {
            if (func_020979fc(data_0211020c, 0x17) != 0) {
                continue;
            }
        }
        if (i == 9) {
            if ((s32) data_0211020c[0] >= 5) {
                continue;
            }
            if (func_020977d4(data_0211020c, 0x28) == 0) {
                continue;
            }
            if (func_020979fc(data_0211020c, 0x1C) != 0) {
                continue;
            }
        }
        if (i == 10) {
            if (func_020979fc(data_0211020c, 0xE) != 0) {
                continue;
            }
            if (func_020977d4(data_0211020c, 0x2E) == 0) {
                continue;
            }
        }
        if (i == 6) {
            if (func_020979fc(data_0211020c, 0x2D) != 0) {
                continue;
            }
            if (func_020977d4(data_0211020c, 0x2F) == 0) {
                continue;
            }
        }
        if (i == 4) {
            if (func_020977d4(data_0211020c, 0x33) == 0) {
                continue;
            }
            if (func_020979fc(data_0211020c, 0x31) != 0) {
                continue;
            }
        }
        depth   = 0.1f + 0.1f * (f32) (11 - i);
        dx      = 0.5f * (self->points[i * 2] - data_ov024_02203740[i * 8 + 4]) / 64.0f;
        dy      = 0.5f * (self->points[i * 2 + 1] - data_ov024_02203740[i * 8 + 5]) / 64.0f;
        rotated = 0;
        if (i == 0) {
            rotated = 1;
        }
        width  = data_ov024_02203740[i * 8 + 2];
        height = data_ov024_02203740[i * 8 + 3];
        top    = 0.5f * (data_ov024_02203740[i * 8] - 96.0f) / 64.0f;
        left   = 0.5f * (data_ov024_02203740[i * 8 + 1] - 128.0f) / 64.0f;
        if (rotated != 0) {
            bottom = 0.5f * (width + data_ov024_02203740[i * 8] - 96.0f) / 64.0f;
            right  = 0.5f * (height + data_ov024_02203740[i * 8 + 1] - 128.0f) / 64.0f;
        } else {
            bottom = 0.5f * (height + data_ov024_02203740[i * 8] - 96.0f) / 64.0f;
            right  = 0.5f * (width + data_ov024_02203740[i * 8 + 1] - 128.0f) / 64.0f;
        }
        x0                           = left + dy;
        y0                           = 255.0f * (top + dx) / 191.0f;
        x1                           = right + dy;
        y1                           = 255.0f * (top + dx) / 191.0f;
        x2                           = right + dy;
        y2                           = 255.0f * (bottom + dx) / 191.0f;
        x3                           = left + dy;
        y3                           = 255.0f * (bottom + dx) / 191.0f;
        *(volatile u16 *) 0x04000060 = (u16) (*(volatile u16 *) 0x04000060 & 0xCFFB);
        *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 8);
        *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
        *(volatile u32 *) 0x040004C4 = 0x7FFF;
        PolygonAttr(0, 0, 3, i, 0x1F, 0);
        func_02084120(data_020fea78, 6, i, 0, 0, -1);
        func_020bcb7c(m);
        PushMtx();
        func_020bef0c(m);
        if (self->active != 0 && i == self->selected) {
            color = func_02027e44(self->unk_00C);
        } else {
            color = 0x7FFF;
        }
        extra = 0.0f;
        if (func_02097358(data_02104738) != 0) {
            extra = -1.0f;
        }
        if (rotated == 0) {
            Uv corners[4] = {0};

            corners[0].s = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
            corners[2].t =
                (s32) ((height + extra) > 0.0f ? 0.5f + 4096.0f * (height + extra) : 4096.0f * (height + extra) - 0.5f);
            corners[3].s = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
            corners[3].t =
                (s32) ((height + extra) > 0.0f ? 0.5f + 4096.0f * (height + extra) : 4096.0f * (height + extra) - 0.5f);
            func_020c3bc0(corners, uv, sizeof(uv));
        } else {
            Uv corners[4] = {0};

            corners[1].t =
                (s32) ((height + extra) > 0.0f ? 0.5f + 4096.0f * (height + extra) : 4096.0f * (height + extra) - 0.5f);
            corners[2].s = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
            corners[2].t =
                (s32) ((height + extra) > 0.0f ? 0.5f + 4096.0f * (height + extra) : 4096.0f * (height + extra) - 0.5f);
            corners[3].s = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
            func_020c3bc0(corners, uv, sizeof(uv));
        }
        Begin(1);
        TexCoord(uv[0].s, uv[0].t);
        Color(color);
        VtxXY(ToFx16(x0), ToFx16(y0));
        VtxZ(ToFx16(1.0f + depth));
        TexCoord(uv[1].s, uv[1].t);
        Color(color);
        VtxXY(ToFx16(x1), ToFx16(y1));
        VtxZ(ToFx16(1.0f + depth));
        TexCoord(uv[2].s, uv[2].t);
        Color(color);
        VtxXY(ToFx16(x2), ToFx16(y2));
        VtxZ(ToFx16(1.0f + depth));
        TexCoord(uv[3].s, uv[3].t);
        Color(color);
        VtxXY(ToFx16(x3), ToFx16(y3));
        VtxZ(ToFx16(1.0f + depth));
        End();
        PopMtx(1);
    }
}
