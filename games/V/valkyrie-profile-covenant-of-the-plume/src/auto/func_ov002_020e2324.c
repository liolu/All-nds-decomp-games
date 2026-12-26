/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[3][4];
} Matrix;

typedef struct {
    u8 unk_00[0x78];
} Shape;

typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} Rect;

typedef struct {
    u8 type;
    u8 unk_01[0xB];
    s32 x;
    s32 y;
    u8 unk_14[0xC];
} Fade;

typedef struct {
    u8 unk_00[4];
    s16 value;
    u8 unk_06[0xE];
} Node;

typedef struct {
    u8 active;
    u8 delay;
    s16 angle;
    Rect uv;
    Shape shape;
    s32 width;
    s32 height;
    Rect rect;
    Fade fade;
    Node node;
    u16 alpha;
} Part;

typedef struct {
    void *vtable;
    Shape shape;
    Part *parts[2][3];
    Part *marks[2][3];
    u8 unk_AC[0xE8];
    s32 page;
} Panel;

typedef struct {
    u16 w;
    u16 h;
} Size;

extern const s16 data_0208ee10[];
extern const u16 data_ov002_020f1d70[][2];
extern const u16 data_ov002_020f1d72[][2];
extern const s32 data_ov002_020f1dc0[][4];

void func_02076514(Shape *shape);
void func_020769b0(Shape *shape, Matrix *mtx, u16 id, s32 color, Rect *uv);
void func_02076608(Shape *shape, Rect *rect, u16 id, s32 color, Rect *uv);
s32 func_ov002_020de968(Node *node, s32 mode);
s32 func_ov002_020de730(Fade *fade);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Fx_Sin(u16 angle) {
    return data_0208ee10[(angle >> 4) * 2];
}

static inline s32 Fx_Cos(u16 angle) {
    return data_0208ee10[(angle >> 4) * 2 + 1];
}

static inline void Rect_Set(Rect *r, s32 x, s32 y, s32 w, s32 h) {
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
}

static inline void Matrix_Identity(Matrix *mtx) {
    u32 *d = (u32 *) mtx;

    d[0]  = 0x1000;
    d[1]  = 0;
    d[2]  = 0;
    d[3]  = 0;
    d[4]  = 0;
    d[5]  = 0x1000;
    d[6]  = 0;
    d[7]  = 0;
    d[8]  = 0;
    d[9]  = 0;
    d[10] = 0x1000;
    d[11] = 0;
}

static inline void Matrix_Scale(Matrix *mtx, s32 x, s32 y, s32 z) {
    s32 *p = mtx->m[0];

    p[0]  = ((s64) p[0] * x + 0x800) >> 12;
    p[5]  = ((s64) p[5] * y + 0x800) >> 12;
    p[10] = ((s64) p[10] * z + 0x800) >> 12;
}

static inline void Matrix_RotateSinCos(Matrix *mtx, s32 sin, s64 cos) {
    s32 m10 = mtx->m[1][0];
    s32 m11 = mtx->m[1][1];
    s32 m12 = mtx->m[1][2];
    s32 m13 = mtx->m[1][3];
    s32 m00 = mtx->m[0][0];
    s32 m01 = mtx->m[0][1];
    s32 m02 = mtx->m[0][2];
    s32 m03 = mtx->m[0][3];

    mtx->m[0][0] = ((s64) cos * m00 - (s64) sin * m10 + 0x800) >> 12;
    mtx->m[0][1] = ((s64) cos * m01 - (s64) sin * m11 + 0x800) >> 12;
    mtx->m[0][2] = ((s64) cos * m02 - (s64) sin * m12 + 0x800) >> 12;
    mtx->m[0][3] = ((s64) cos * m03 - (s64) sin * m13 + 0x800) >> 12;
    mtx->m[1][0] = ((s64) sin * m00 + (s64) cos * m10 + 0x800) >> 12;
    mtx->m[1][1] = ((s64) sin * m01 + (s64) cos * m11 + 0x800) >> 12;
    mtx->m[1][2] = ((s64) sin * m02 + (s64) cos * m12 + 0x800) >> 12;
    mtx->m[1][3] = ((s64) sin * m03 + (s64) cos * m13 + 0x800) >> 12;
}

static inline void Matrix_RotateZ(Matrix *mtx, u16 angle) {
    s16 sin = Fx_Sin(angle);
    s16 cos = Fx_Cos(angle);

    Matrix_RotateSinCos(mtx, sin, cos);
}

static inline void Matrix_Translate(Matrix *mtx, s32 x, s32 y) {
    mtx->m[0][3] += x;
    mtx->m[1][3] += y;
}

/* Updates and draws one part of the panel. */
s32 func_ov002_020e2324(Panel *self, s32 side, u8 index, s32 kind) {
    Part *part;
    s32 done;
    s32 type;
    s32 w;
    s32 h;
    s32 x;
    s32 y;
    s32 sx;
    s32 sy;
    s32 fx;
    s32 fy;

    if (kind == 0) {
        part = self->parts[side][index];
    } else {
        part = self->marks[side][index];
    }
    func_02076514(&part->shape);
    if (part->active != 0) {
        done = 0;
        if (part->delay == 0) {
            done        = func_ov002_020de968(&part->node, 1);
            part->alpha = part->node.value;
        }
        if (part->delay == 0) {
            type = part->fade.type;
            if (type == 15) {
                sx = part->fade.x;
                sy = part->fade.y;
                if ((f32) sx > 6144.0f) {
                    sx = 0x1800;
                }
                if ((f32) sy > 6144.0f) {
                    sy = 0x1800;
                }
                w = FxMul(data_ov002_020f1d70[self->page][0] << 12, sx);
                h = FxMul(data_ov002_020f1d72[self->page][0] << 12, sy);
                x = (s32) ((f32) sx - 4096.0f);
                y = (s32) ((f32) sy - 4096.0f);
                x = FxMul(part->width, x);
                y = FxMul(part->height, y);
            }
            if (self->page == 1) {
                Matrix mtx;
                if (type != 15) {
                    sx = part->fade.x;
                    fx = (s32) ((f32) sx + 4096.0f);
                    sy = part->fade.y;
                    fy = (s32) ((f32) sy + 4096.0f);
                    w  = FxMul(data_ov002_020f1d70[self->page][0] << 12, fx);
                    h  = FxMul(data_ov002_020f1d72[self->page][0] << 12, fy);
                    x  = FxMul(part->width, sx);
                    y  = FxMul(part->height, sy);
                    part->angle -= 8;
                    if (part->angle < 0) {
                        part->angle = 0;
                    }
                }
                {
                    const s32 *pos = data_ov002_020f1dc0[self->page];
                    s32 k          = side * 2;
                    s32 k1         = k + 1;
                    part->rect.x   = x + pos[k];
                    part->rect.y   = y + pos[k1];
                    part->rect.w   = w;
                    part->rect.h   = h;
                }
                Matrix_Identity(&mtx);
                Matrix_Scale(&mtx, w, h, 0x1000);
                Matrix_RotateZ(&mtx, (u64) part->angle * 0xB60B60B60BULL >> 32);
                Matrix_Translate(&mtx, part->rect.x, part->rect.y);
                func_020769b0(&part->shape, &mtx, 0x40 - index * 2, 0x7FFF, &part->uv);
            } else {
                if (type != 15) {
                    x = FxMul(part->width, part->fade.x);
                    y = FxMul(part->height, part->fade.y);
                    w = data_ov002_020f1d70[self->page][0] << 12;
                    h = data_ov002_020f1d72[self->page][0] << 12;
                }
                {
                    s32 k          = side * 2;
                    const s32 *pos = data_ov002_020f1dc0[self->page];
                    s32 k1         = k + 1;
                    part->rect.x   = x + pos[k];
                    part->rect.y   = y + pos[k1];
                    part->rect.w   = w;
                    part->rect.h   = h;
                }
                func_02076608(&part->shape, &part->rect, 0x40 - index * 2, 0x7FFF, &part->uv);
            }
            if (func_ov002_020de730(&part->fade) == 1 && done == 1) {
                part->active = 0;
            }
        } else {
            part->delay--;
        }
    }
    return 0;
}
