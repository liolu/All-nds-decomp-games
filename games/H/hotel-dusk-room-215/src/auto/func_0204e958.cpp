#include "m2c.h"

extern "C" {
struct Vertex {
    s16 x;
    s16 y;
    s16 z;
};
struct TexCoord {
    s32 s;
    s32 t;
};
struct Image {
    u8 unk_00[0x14];
    u16 width;
    u16 height;
};
struct Obj {
    u8 unk_000[0x17E];
    s16 layout;
};

s16 func_020860cc(void *);
s32 func_020bcfd0(s32, s32);
extern s32 data_020fe578[];

static inline void Begin(s32 kind) {
    *(volatile u32 *) 0x04000500 = kind;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void Coord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u16) (s16) (s >> 8) | ((u16) (s16) (t >> 8) << 16);
}

static inline void Position(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}

static inline s32 ToFx(s32 v) {
    return (s32) (v > 0 ? v * 0x1000 + 0.5f : v * 0x1000 - 0.5f);
}

static inline s16 ToAxis(s32 v, s32 size) {
    s32 r = func_020bcfd0(v, size);

    return r;
}

static inline void SetQuad(Vertex *v, s16 a, s16 b, s16 c, s16 d) {
    int px = a;
    s32 py = b;
    s16 dx;
    s16 y;
    s32 h = d;
    s32 rw;
    s32 rh;
    s32 w = c;
    s16 x;
    s16 dy;

    x      = -ToAxis(ToFx(px) - 0x5F800, 0x5F800);
    y      = -ToAxis(ToFx(py) - 0x7F800, 0x7F800);
    rw     = func_020bcfd0((s32) (w > 0 ? w * 0x1000 + 0.5f : w * 0x1000 - 0.5f), 0x5F800);
    rh     = func_020bcfd0((s32) (h > 0 ? h * 0x1000 + 0.5f : h * 0x1000 - 0.5f), 0x7F800);
    dx     = -(s16) rw;
    dy     = -(s16) rh;
    v[0].x = x;
    v[0].y = y;
    v[0].z = 0;
    v[1].x = x + dx;
    v[1].y = y;
    v[1].z = 0;
    v[2].x = x + dx;
    v[2].y = y + dy;
    v[2].z = 0;
    v[3].x = x;
    v[3].y = y + dy;
    v[3].z = 0;
}

static inline void SetCoords(TexCoord *c, s16 e, s32 f, s32 g, int h) {
    s32 left;
    s32 bottom;
    s32 t0 = g;
    s32 s0 = e;
    s32 t1 = h;
    s32 s1 = f;
    s32 top;
    s32 right;

    left   = (s32) (s0 > 0 ? s0 * 0x1000 + 0.5f : s0 * 0x1000 - 0.5f);
    right  = (s32) (s1 > 0 ? s1 * 0x1000 + 0.5f : s1 * 0x1000 - 0.5f) - 0x800;
    top    = (s32) (t0 > 0 ? t0 * 0x1000 + 0.5f : t0 * 0x1000 - 0.5f);
    bottom = (s32) (t1 > 0 ? t1 * 0x1000 + 0.5f : t1 * 0x1000 - 0.5f) - 0x800;
    c[0].s = left;
    c[0].t = top;
    c[1].s = left;
    c[1].t = bottom;
    c[2].s = right;
    c[2].t = bottom;
    c[3].s = right;
    c[3].t = top;
}

static inline void SetFull(Vertex *v, int x, int y) {
    v[0].x = -x;
    v[0].y = -y;
    v[1].x = x;
    v[1].y = -y;
    v[2].x = x;
    v[2].y = y;
    v[3].x = -x;
    v[3].y = y;
}

static inline void SetHalf(Vertex *v, int x, int y) {
    v[0].x = -x;
    v[0].y = -y;
    v[1].x = x;
    v[1].y = -y;
    v[2].x = x;
    v[3].x = -x;
}

void func_0204e958(Obj *self, Image *image, s32 x, s16 y, u16 color, s16 arg5, s16 kind) {
    s32 i;

    switch (self->layout) {
        case 0:
            if (kind < 0) {
                kind = func_020860cc(data_020fe578);
            }
            if (kind == 2) {
                Vertex quad[4] = {0};

                SetFull(quad, x + 0x1000, y + 0x1000);

                TexCoord coords[4] = {0};

                coords[0].t = image->height << 12;
                coords[2].s = image->width << 12;
                coords[3].s = image->width << 12;
                coords[3].t = image->height << 12;
                Begin(1);
                for (i = 0; i < 4; i++) {
                    Coord(coords[i].s, coords[i].t);
                    Color(color);
                    Position(quad[i].x, quad[i].y, 0);
                }
                End();
            } else {
                Vertex quad[4] = {0};

                SetHalf(quad, x + 0x1000, y + 0x1000);

                TexCoord coords[4] = {0};

                coords[0].t = image->height << 12;
                coords[2].s = image->width << 12;
                coords[3].s = image->width << 12;
                coords[3].t = image->height << 12;
                Begin(1);
                for (i = 0; i < 4; i++) {
                    Coord(coords[i].s, coords[i].t);
                    Color(color);
                    Position(quad[i].x, quad[i].y, 0);
                }
                End();
            }
            break;
        case 1: {
            Vertex quads[2][4];
            TexCoord coords[2][4];
            s32 i;
            s32 j;

            SetQuad(quads[0], 0, 0, 192, 160);
            SetCoords(coords[0], 128, 48, 0, 96);
            SetQuad(quads[1], 0, 160, 192, 96);
            SetCoords(coords[1], 48, 0, 0, 96);
            Begin(1);
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 4; j++) {
                    Coord(coords[i][j].s, coords[i][j].t);
                    Color(color);
                    Position(quads[i][j].x, quads[i][j].y, 0);
                }
            }
            End();
            break;
        }
        case 2: {
            Vertex quads[2][4];
            TexCoord coords[2][4];
            s32 i;
            s32 j;

            SetQuad(quads[0], 0, 0, 192, 160);
            SetCoords(coords[0], 128, 48, 0, 96);
            SetQuad(quads[1], 0, 160, 192, 96);
            SetCoords(coords[1], 48, 49, 0, 96);
            Begin(1);
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 4; j++) {
                    Coord(coords[i][j].s, coords[i][j].t);
                    Color(color);
                    Position(quads[i][j].x, quads[i][j].y, 0);
                }
            }
            End();
            break;
        }
    }
}
}
