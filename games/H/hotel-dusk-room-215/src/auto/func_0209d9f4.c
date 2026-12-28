#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 name[0x20];
    Vec3 pos;
    f32 angle;
    s32 id;
    s32 enabled;
} Point;

typedef struct {
    s32 m[4][4];
} Matrix;

typedef struct {
    s16 v[3][3];
} Vertices;

typedef struct {
    s32 v[3][2];
} TexCoords;

typedef struct {
    u16 v[8];
} Colors;

void func_02083cd0();
void func_020bc890();
void func_020bcd98();
void func_020bec20();
extern const Colors data_020e2208;
extern const Vertices data_020e2218;
extern const TexCoords data_020e2244;
extern u8 data_020fe578[];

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

void func_0209d9f4(void *self, Point *point, s32 count, s32 color, s32 flat) {
    Vertices vertices = data_020e2218;
    TexCoords coords  = data_020e2244;
    Colors colors     = data_020e2208;
    Matrix mtx;
    s32 i;
    s32 j;

    *(volatile u32 *) 0x040004C0 = 0x7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
    for (i = 0; i < count; i++, point++) {
        func_020bc890(&mtx);
        func_020bcd98(&mtx, &mtx, point->pos.x, point->pos.y + (flat != 0 ? 0 : 0x2000), point->pos.z);
        *(volatile u32 *) 0x04000444 = 0;
        func_020bec20(&mtx);
        func_02083cd0(data_020fe578, 1, 0, 0, 0, -1);
        *(volatile u32 *) 0x04000500 = 0;
        for (j = 0; j < 3; j++) {
            G3_TexCoord(coords.v[j][0], coords.v[j][1]);
            G3_Color(colors.v[color]);
            G3_Vtx(vertices.v[j][0], vertices.v[j][1], vertices.v[j][2]);
        }
        *(volatile u32 *) 0x04000504 = 0;
        *(volatile u32 *) 0x04000448 = 1;
    }
}
