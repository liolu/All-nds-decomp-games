#include "m2c.h"

typedef struct {
    s32 s;
    s32 t;
} TexCoord;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 unk_00[0x14];
    u16 width;
    u16 height;
} Image;

typedef u16 GXRgb;
typedef enum {
    PRIM_TRIANGLES,
    PRIM_QUADS
} PrimitiveKind;
typedef enum {
    CULL_NONE = 3
} CullMode;

static inline void PolygonAttr(CullMode cull, s32 polyId, s32 alpha) {
    *(volatile u32 *) 0x040004A4 = (cull << 6) | (polyId << 24) | (alpha << 16);
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(s32 kind) {
    *(volatile u32 *) 0x04000500 = kind;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u16 rgb) {
    *(volatile u32 *) 0x04000480 = rgb;
}

static inline void Tex(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

typedef struct {
    s16 v[6][12];
} Cube;

typedef struct {
    u8 unk_0000[0x44C];
    f32 pos[270];
    u8 unk_0884[0xB5E];
    s16 images[90][6];
} Obj;

void func_020bec20(Mtx44 *);
s32 func_02083cd0(void *, s32, s16, s32, s32, s32);
Image *func_020842ac(void *, s32, s16);
extern u8 data_020fe578[];
extern Cube data_ov040_022019bc;

void func_ov040_02200290(Obj *arg0, Mtx44 *mtx, s16 index, s32 alpha, s32 polyId) {
    Cube cube;
    s16 face;
    s16 *v;

    PolygonAttr(1, polyId, alpha);
    cube = data_ov040_022019bc;
    PushMtx();
    func_020bec20(mtx);
    for (face = 0, v = cube.v[0]; face < 6; face++, v += 12) {
        s16 id    = arg0->images[index][face];
        s16 shade = 16.0f + 10.0f * arg0->pos[index * 3 + 2];
        s32 i;
        Image *image;
        u16 light;
        int dark;
        s32 k;

        if (shade > 0x1F) {
            shade = 0x1F;
        }
        func_02083cd0(data_020fe578, 6, id, 0, 0, -1);
        image = func_020842ac(data_020fe578, 6, id);
        {
            TexCoord uv[4] = {{0, 0}, {0, 0}, {0, 0}, {0, 0}};

            uv[0].t = image->height << 12;
            light   = shade | (shade << 5) | (shade << 10);
            uv[2].s = image->width << 12;
            uv[3].s = image->width << 12;
            uv[3].t = image->height << 12;
            Color(light);
            Begin(1);
            dark = (shade - 10) | ((shade - 10) << 5) | ((shade - 10) << 10);
            for (i = 0, k = 0; i < 4; i++, k += 3) {
                if ((f32) v[k + 2] < 1.0f) {
                    Color(dark);
                }
                Tex(uv[i].s, uv[i].t);
                Vtx(v[k], v[k + 1], v[k + 2]);
            }
            End();
        }
    }
    PopMtx(1);
}
