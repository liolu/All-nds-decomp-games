/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02123dc4[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 u;
    u8 v;
    u8 width;
    u8 height;
} Frame;

typedef struct {
    u8 unk_00[3];
    u8 scale;
    u8 unk_04[0xA];
    u16 flags;
    u8 unk_10[0x16];
    u8 kind;
    u8 unk_27[0x69];
    Frame *frame;
    u8 unk_94[4];
    Frame *anchor;
    u8 unk_9c[8];
    s16 x;
    s16 y;
    s16 z;
} Entity;

typedef struct {
    Vec3 eye;
    Vec3 up;
    Vec3 target;
} Camera;

typedef struct {
    s32 m[9];
} Basis;

typedef struct {
    u8 unk_00[0x70];
    Camera *camera;
    Basis *basis;
    s32 zoom;
} Game;

typedef struct {
    u8 unk_00[0x44];
    u32 flags;
} System;

typedef struct {
    u8 unk_00[0x40];
    u16 mirror;
} Player;

extern System data_0213bdcc;
extern Game data_02143cc0;
extern Vec3 data_02143ce8;
extern Vec3 data_02143cf4;
extern Vec3 data_02143d00;
extern Basis data_02143d0c;
extern Player data_02144bc0;
extern Vec3 data_027e0054;
s32 func_02075280(s32, Vec3 *);
void func_021008b8(Basis *);
void func_02100f64(const Vec3 *, const Vec3 *, const Vec3 *, s32, void *);

static inline f32 ToFx32(s32 v) {
    return (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

static inline f32 ByteToFx32(u8 v) {
    return (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

static inline void LoadIdentity(void) {
    *(volatile u32 *) 0x04000454 = 0;
}

static inline void Translate(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x04000470 = x;
    *(volatile u32 *) 0x04000470 = y;
    *(volatile u32 *) 0x04000470 = z;
}

static inline void Scale(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x0400046C = x;
    *(volatile u32 *) 0x0400046C = y;
    *(volatile u32 *) 0x0400046C = z;
}

static inline void TexCoord(s16 s, s16 t) {
    *(volatile u32 *) 0x04000488 = (u16) s | ((u16) t << 16);
}

static inline void Vertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}

static inline void Begin(s32 mode) {
    *(volatile u32 *) 0x04000500 = mode;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

/* Draws an entity as a quad which faces the camera, and its reflection. */
void func_01ffcab4(Entity *self) {
    s32 x;
    s16 x1;
    s16 x0;
    s32 scale;
    u8 side;
    s16 y0;
    s32 z;
    s32 s0;
    s16 y1;
    s32 s1;
    s32 t1;
    s32 t0;
    Frame *anchor;
    u8 width;
    u8 height;
    s32 y;

    LoadIdentity();
    func_02100f64(&data_02143cc0.camera->eye, &data_02143cc0.camera->target, &data_02143cc0.camera->up, 1, NULL);
    Translate((s32) ToFx32(self->x / 18), (s32) ToFx32(-self->y / 18), (s32) ToFx32(-self->z / 18));
    func_021008b8(data_02143cc0.basis);
    scale = data_02123dc4[self->kind] * (self->frame->width * (data_02143cc0.zoom / 18 * self->scale));
    Scale(scale, scale, 0x1000);
    anchor = self->anchor;
    x0     = (s32) ((s32) ToFx32(-(0x80 - anchor->width)) / 32.0f);
    y0     = (s32) ((s32) ToFx32(0x80 - anchor->height) / 32.0f);
    width  = self->frame->width;
    x1     = (s32) ((f32) x0 + (s32) ByteToFx32(width) / 32.0f);
    height = self->frame->height;
    y1     = (s32) ((f32) y0 - (s32) ByteToFx32(height) / 32.0f);
    s0     = (s32) ByteToFx32(anchor->u);
    s1     = s0 + (s32) ByteToFx32(width);
    t0     = (s32) ByteToFx32(anchor->v);
    t1     = t0 + (s32) ByteToFx32(height);
    if (self->flags & 0x40) {
        s32 temp = t0;
        t0       = t1;
        t1       = temp;
    }
    if (self->flags & 0x80) {
        s32 temp = s0;
        s0       = s1;
        s1       = temp;
    }
    Begin(1);
    TexCoord(s0 >> 8, t0 >> 8);
    Vertex(x0, y0, 0);
    TexCoord(s0 >> 8, t1 >> 8);
    Vertex(x0, y1, 0);
    TexCoord(s1 >> 8, t1 >> 8);
    Vertex(x1, y1, 0);
    TexCoord(s1 >> 8, t0 >> 8);
    Vertex(x1, y0, 0);
    End();
    if (data_0213bdcc.flags & 1) {
        data_027e0054.x = self->x;
        data_027e0054.y = self->y;
        data_027e0054.z = self->z;
        side            = (data_0213bdcc.flags & 2) >> 1;
        if (func_02075280(side, &data_027e0054) != 0) {
            func_02100f64(&data_02143ce8, &data_02143d00, &data_02143cf4, 1, NULL);
            if (side != 0) {
                x = data_027e0054.x + (data_02144bc0.mirror - data_027e0054.x) * 2;
                z = -data_027e0054.z;
            } else {
                x = data_027e0054.x;
                z = -(data_027e0054.z + (data_02144bc0.mirror - data_027e0054.z) * 2);
            }
            y                            = (s32) ToFx32(-data_027e0054.y / 18);
            *(volatile u32 *) 0x04000470 = (s32) ToFx32(x / 18);
            *(volatile u32 *) 0x04000470 = y;
            *(volatile u32 *) 0x04000470 = (s32) ToFx32(z / 18);
            func_021008b8(&data_02143d0c);
            Scale(scale, scale, 0x1000);
            Begin(1);
            TexCoord(s0 >> 8, t0 >> 8);
            Vertex(x0, y0, 0);
            TexCoord(s0 >> 8, t1 >> 8);
            Vertex(x0, y1, 0);
            TexCoord(s1 >> 8, t1 >> 8);
            Vertex(x1, y1, 0);
            TexCoord(s1 >> 8, t0 >> 8);
            Vertex(x1, y0, 0);
            End();
        }
    }
}
