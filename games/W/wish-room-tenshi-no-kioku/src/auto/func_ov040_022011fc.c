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

typedef struct {
    u8 enabled;
    f32 x;
    f32 height;
    f32 z;
    f32 y;
    f32 width;
} Shadow;

typedef struct {
    u8 unk_0000[0x13E0];
    s16 gray;
} Obj;

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 polyId, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (polyId << 24) | (alpha << 16);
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

static inline void DisableFeature(void) {
    *(volatile u16 *) 0x04000060 = *(volatile u16 *) 0x04000060 & 0xCFFB;
}

static inline void EnableBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

void func_020bcb7c(Mtx44 *);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bef0c(Mtx44 *);
s32 func_02084120(void *, s32, s16, s32, s32, s32);
Image *func_020846fc(void *, s32, s16);
extern u8 data_020fea78[];
extern f32 data_ov040_02201c60[];

void func_ov040_022011fc(Obj *arg0, s32 arg1, s16 arg2) {
    Image *image;
    s32 i;

    PolygonAttr(0, 0, 3, 9, 0x1F, 0);
    image = func_020846fc(data_020fea78, arg1, arg2);
    {
        Vec3 pos[4] = {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}};

        pos[0].x = (s32) ((0.0f - data_ov040_02201c60[5]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov040_02201c60[5])
                                                                 : 4096.0f * (0.0f - data_ov040_02201c60[5]) - 0.5f);
        pos[0].y = (s32) ((0.0f - data_ov040_02201c60[2]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov040_02201c60[2])
                                                                 : 4096.0f * (0.0f - data_ov040_02201c60[2]) - 0.5f);
        pos[1].x = (s32) (data_ov040_02201c60[5] > 0.0f ? 0.5f + 4096.0f * data_ov040_02201c60[5]
                                                        : 4096.0f * data_ov040_02201c60[5] - 0.5f);
        pos[1].y = (s32) ((0.0f - data_ov040_02201c60[2]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov040_02201c60[2])
                                                                 : 4096.0f * (0.0f - data_ov040_02201c60[2]) - 0.5f);
        pos[2].x = (s32) (data_ov040_02201c60[5] > 0.0f ? 0.5f + 4096.0f * data_ov040_02201c60[5]
                                                        : 4096.0f * data_ov040_02201c60[5] - 0.5f);
        pos[2].y = (s32) (data_ov040_02201c60[2] > 0.0f ? 0.5f + 4096.0f * data_ov040_02201c60[2]
                                                        : 4096.0f * data_ov040_02201c60[2] - 0.5f);
        pos[3].x = (s32) ((0.0f - data_ov040_02201c60[5]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov040_02201c60[5])
                                                                 : 4096.0f * (0.0f - data_ov040_02201c60[5]) - 0.5f);
        pos[3].y = (s32) (data_ov040_02201c60[2] > 0.0f ? 0.5f + 4096.0f * data_ov040_02201c60[2]
                                                        : 4096.0f * data_ov040_02201c60[2] - 0.5f);
        {
            TexCoord uv[4] = {{0, 0}, {0, 0}, {0, 0}, {0, 0}};
            Mtx44 move;
            Mtx44 unused;
            Mtx44 world;

            uv[1].t = (image->height - 1) << 12;
            uv[2].s = (image->width - 1) << 12;
            uv[2].t = (image->height - 1) << 12;
            uv[3].s = (image->width - 1) << 12;
            func_020bcb7c(&move);
            func_020bcb7c(&unused);
            func_020bcb7c(&world);
            func_020bcb7c(&move);
            func_020bd084(&move, &move,
                          (s32) (data_ov040_02201c60[1] > 0.0f ? 0.5f + 4096.0f * data_ov040_02201c60[1]
                                                               : 4096.0f * data_ov040_02201c60[1] - 0.5f),
                          (s32) (data_ov040_02201c60[4] > 0.0f ? 0.5f + 4096.0f * data_ov040_02201c60[4]
                                                               : 4096.0f * data_ov040_02201c60[4] - 0.5f),
                          (s32) (data_ov040_02201c60[3] > 0.0f ? 0.5f + 4096.0f * data_ov040_02201c60[3]
                                                               : 4096.0f * data_ov040_02201c60[3] - 0.5f));
            func_020bcc34(&world, &move, &world);
            PushMtx();
            func_020bef0c(&world);
            DisableFeature();
            EnableBlend();
            func_02084120(data_020fea78, arg1, arg2, 0, 0, -1);
            Color(arg0->gray | (arg0->gray << 5) | (arg0->gray << 10));
            Begin(1);
            for (i = 0; i < 4; i++) {
                Tex(uv[i].s, uv[i].t);
                Vtx(pos[i].x, pos[i].y, pos[i].z);
            }
            End();
            PopMtx(1);
        }
    }
}
