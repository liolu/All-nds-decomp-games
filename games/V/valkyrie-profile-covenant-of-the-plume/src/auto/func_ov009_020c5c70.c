/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Rect {
    /* 0x00 */ int left;
    /* 0x04 */ int top;
    /* 0x08 */ int right;
    /* 0x0C */ int bottom;
} Rect;

typedef struct Vec3 {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
    /* 0x08 */ int z;
} Vec3;

typedef struct Vec4 {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
    /* 0x08 */ int z;
    /* 0x0C */ int w;
} Vec4;

typedef struct Camera Camera;

typedef struct View {
    /* 0x00 */ int unk_00;
    /* 0x04 */ Camera *camera;
} View;

typedef struct Sprite {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ int x;
    /* 0x44 */ int y;
    /* 0x48 */ int scaleX;
    /* 0x4C */ int scaleY;
    /* 0x50 */ u8 unk_50[8];
    /* 0x58 */ int depth;
    /* 0x5C */ u8 unk_5C[3];
    /* 0x5F */ u8 unk_5F_0 : 2;
    u8 unk_5F_2 : 1;
    /* 0x60 */ Rect bounds;
    /* 0x70 */ u8 unk_70[0x20];
    /* 0x90 */ Vec3 worldPos;
    /* 0x9C */ int offsetX;
    /* 0xA0 */ int offsetY;
    /* 0xA4 */ int depthOffset;
    /* 0xA8 */ u16 options; /* bit 0 = scale with the distance */
    /* 0xAA */ u8 projected : 1;
} Sprite;

extern View *data_020b8ba0;
extern void func_0205ba78(Camera *camera, Vec4 *pos, int *depth); /* world to screen, in place */
extern int func_0205bae8(Camera *camera, Vec3 *pos);
extern int func_020589bc(Sprite *self, Rect *out);

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline void Sprite_SetPos(Sprite *self, int x, int y) {
    self->unk_5F_2 = 0;
    self->x        = x;
    self->y        = y;
}

static inline void Sprite_SetScale(Sprite *self, int x, int y) {
    self->unk_5F_2 = 0;
    self->scaleX   = x;
    self->scaleY   = y;
}

static inline void Rect_Set(Rect *rect, int left, int top, int right, int bottom) {
    rect->left   = left;
    rect->top    = top;
    rect->right  = right;
    rect->bottom = bottom;
}

static inline void Sprite_Project(Sprite *self) {
    Camera *camera;
    Vec4 pos;
    int depth;
    int scale;

    if (!self->projected) {
        camera = data_020b8ba0->camera;
        if (camera != NULL) {
            pos.x = self->worldPos.x;
            pos.y = self->worldPos.y;
            pos.z = self->worldPos.z;
            pos.w = 0x1000;
            func_0205ba78(camera, &pos, &depth);
            Sprite_SetPos(self, pos.x + self->offsetX, pos.y + self->offsetY);
            self->depth = depth + self->depthOffset;
            if (self->options & 1) {
                scale = FxMul(func_0205bae8(camera, &self->worldPos), 0xAA);
                Sprite_SetScale(self, scale, scale);
            }
            self->projected = 1;
        }
    }
}

static inline Rect *Sprite_Update(Sprite *self) {
    Rect rect;

    Sprite_Project(self);
    if (func_020589bc(self, &rect) == 0) {
        self->bounds.left   = -0x8000;
        self->bounds.top    = -0x8000;
        self->bounds.right  = 0x8000;
        self->bounds.bottom = 0x8000;
        self->bounds.left += self->x;
        self->bounds.top += self->y;
        self->bounds.right += self->x;
        self->bounds.bottom += self->y;
        return &self->bounds;
    }
    self->bounds.left   = rect.left + self->x;
    self->bounds.top    = rect.top + self->y;
    self->bounds.right  = rect.right + self->x;
    self->bounds.bottom = rect.bottom + self->y;
    return &self->bounds;
}

Rect *func_ov009_020c5c70(Sprite *self) {
    Rect *bounds = Sprite_Update(self);

    bounds->left = bounds->right - ((bounds->right - bounds->left) >> 2);
    bounds->top  = bounds->bottom - ((bounds->bottom - bounds->top) >> 2);
    return bounds;
}
