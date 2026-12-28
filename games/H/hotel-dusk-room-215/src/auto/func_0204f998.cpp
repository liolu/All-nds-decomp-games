#include "m2c.h"

extern "C" {

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 m[4][4];
} Mtx44;
typedef struct {
    s32 m[4][3];
} Mtx43;

struct Camera {
    u8 unk_00[0x34];
    s32 depth;
};
struct View {
    s32 unk_00[2];
    Camera camera;
};
struct Point {
    s32 x;
    s32 value;
    s32 unk_08[3];
};
struct Obj {
    u8 unk_0000[0x168];
    s16 side;
    u8 unk_016A[0x2DE];
    View *view;
    u8 unk_044C[0xBB8];
    Point points[2];
    u8 unk_102C[0x24];
    View *movie;
};
struct Texture {
    u8 unk_00[0x14];
    u16 width;
    u16 height;
};
struct Vec2 {
    s32 x;
    s32 y;
};
struct Vertex {
    s16 x;
    s16 y;
    s16 z;
};
struct Quad {
    Vertex v[4];
};

void func_020892a8(Camera *);
Mtx44 *func_0208981c(Camera *);
Texture *func_020842ac(void *, s32, s16);
void func_020bec20(Mtx44 *);
void func_02083cd0(void *, s32, s16, s32, s32, s32);
extern const Quad data_020e142c;
extern s32 data_020fe578[];

static inline f32 Abs(f32 v) {
    return !(v < 0.0f) ? v : 0.0f - v;
}

static inline int GetFrames(f32 speed) {
    s16 frames = (s16) (30.0f * (Abs(speed) / 16.0f));

    if (frames == 0) {
        frames = 1;
    }
    return frames;
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}

static inline void Begin(u32 kind) {
    *(volatile u32 *) 0x04000500 = kind;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void TexCoord(s32 x, s32 y) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (x >> 8) | ((u32) (u16) (s16) (y >> 8) << 16);
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_0204f998(Obj *self) {
    s32 dir;
    s16 depth;
    Camera *camera;
    Texture *texture;
    s16 frames;
    f32 speed;

    speed  = (f32) self->points[1 - self->side].value / 4096.0f;
    frames = GetFrames(speed);
    if (speed > 0.1f) {
        dir = 0;
    } else if (speed < -0.1f) {
        dir = 1;
    } else {
        return;
    }
    camera = 0;

    if (self->view != NULL) {
        camera = &self->view->camera;
    }
    if (camera == NULL && self->movie != NULL) {
        camera = &self->movie->camera;
    }
    if (camera == NULL) {
        return;
    }
    func_020892a8(camera);
    Mtx44 projection = *func_0208981c(camera);
    depth            = camera->depth;
    texture          = func_020842ac(data_020fe578, 1, dir);

    if (texture == NULL) {
        return;
    }
    *(volatile u32 *) 0x04000444 = 0;
    func_020bec20(&projection);
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF7FFFU >> 16;
    *(volatile u32 *) 0x040004A4 = 0x010000C0 | (frames << 16);
    func_02083cd0(data_020fe578, 1, dir, 0, 0, -1);
    Quad quad  = data_020e142c;
    Vec2 uv[4] = {{0, 0}, {0, 0}, {0, 0}, {0, 0}};

    uv[0].y = texture->height << 12;
    uv[2].x = texture->width << 12;
    uv[3].x = texture->width << 12;
    uv[3].y = texture->height << 12;
    Begin(1);
    for (s32 i = 0; i < 4; i++) {
        TexCoord(uv[i].x, uv[i].y);
        Color(0x7FFF);
        Vtx(quad.v[i].x, quad.v[i].y, depth);
    }
    End();
    PopMtx(1);
}
}
