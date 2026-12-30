#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Matrix;

typedef struct {
    struct {
        s16 x, y, z;
    } v[4];
} Vertices;

typedef struct {
    struct {
        s32 s, t;
    } v[4];
} TexCoords;

typedef struct {
    s8 name[0x20];
    s32 x;
    s32 y;
    s32 z;
    f32 angle;
} Point;

typedef struct {
    u8 pad[0x2254];
    s32 sin;
    s32 cos;
} Obj;

s16 *func_020997e4();
Point *func_0209f1e8();
void func_020ce2a4();
void func_020bd5b8();
void func_020bd824();
void func_020bd5e4();
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_020bd86c();
void func_020bfd98();
void func_020849f0();
extern const u8 data_020e3154[];
extern const TexCoords data_020e31d4[];
extern u8 data_020fe9bc[];
extern u8 data_021105f8[];

static inline void Begin(int mode) {
    *(volatile u32 *) 0x04000500 = (u32) mode;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void G3_Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void G3_TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u16) (s16) (s >> 8) | ((u16) (s16) (t >> 8) << 16);
}

static inline void G3_Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_0209f784(Obj *self, s32 id, s32 index, s32 kind) {
    Point *point = func_0209f1e8(self, index + *func_020997e4(data_021105f8, id) * 100);
    s32 i;

    if (point == 0) {
        return;
    }
    {
        Vertices vertices;
        TexCoords coords;
        Matrix rotation;
        Matrix position;
        Matrix mtx;

        __memcpy(&vertices, &((const Vertices *) (data_020e3154 + 0x1A))[kind], sizeof(Vertices));
        func_020ce2a4(&coords, &data_020e31d4[kind], sizeof(TexCoords));
        *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
        *(volatile u32 *) 0x040004C4 = 0x4210;
        *(volatile u32 *) 0x040004A4 = 0x1F00C0;
        func_020bd5b8(&rotation);
        func_020bd5b8(&position);
        if (kind == 0) {
            func_020bd824(&rotation, self->sin, self->cos);
            func_020bd5e4(&position, &position, point->x, point->y + 0x2000, point->z);
        } else if (kind == 1) {
            s32 sin = func_01ff89dc(0.0f - point->angle);
            s32 cos = func_01ff8a7c(0.0f - point->angle);
            func_020bd824(&rotation, sin, cos);
            func_020bd5e4(&position, &position, point->x, point->y + 0x800, point->z);
        }
        *(volatile u32 *) 0x04000444 = 0;
        func_020bd86c(&rotation, &position, &mtx);
        func_020bfd98(&mtx);
        func_020849f0(data_020fe9bc, 5, (s16) (id + 0x50), 0, 0, -1);
        Begin(1);
        for (i = 0; i < 4; i++) {
            G3_TexCoord(coords.v[i].s, coords.v[i].t);
            G3_Color(0x7FFF);
            G3_Vtx(vertices.v[i].x, vertices.v[i].y, vertices.v[i].z);
        }
        End();
        *(volatile u32 *) 0x04000448 = 1;
    }
}
