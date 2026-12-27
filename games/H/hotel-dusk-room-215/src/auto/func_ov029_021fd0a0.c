#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec16;

typedef struct {
    s32 s;
    s32 t;
} TexCoord;

typedef struct {
    s8 unk_00[0x10];
    u16 width;
} Texture;

Texture *func_020842ac(void *, s32, s32);
s32 func_020bcfd0(s32, s32);
void func_02083cd0(void *, s32, s32, s32, s32, s32);
extern M2C_UNK data_020fe578;

void func_ov029_021fd0a0(s32 arg0, s32 arg1) {
    Vec16 pos[4];
    TexCoord tex[4];
    Texture *texture;
    s32 x;
    s32 y;
    s32 h;
    s32 left;
    s32 right;
    s32 i;

    texture  = func_020842ac(&data_020fe578, 6, 0x10);
    h        = func_020bcfd0(0x28000, 0x5F800);
    x        = (s16) func_020bcfd0(0x8000, 0x5F800);
    pos[0].x = (s16) x;
    y        = (s16) h;

    pos[0].y = 0;
    pos[0].z = 0xC00;
    pos[1].x = 0;
    pos[1].y = 0;
    pos[1].z = 0xC00;
    pos[2].x = 0;
    pos[2].y = (s16) y;
    pos[2].z = 0xC00;
    pos[3].x = (s16) x;
    pos[3].y = (s16) y;
    pos[3].z = 0xC00;
    left     = (s32) (texture->width - 8 > 0 ? 0.5f + (f32) ((texture->width - 8) * 4096)
                                             : (f32) ((texture->width - 8) * 4096) - 0.5f) -
           0x800;
    right    = (s32) (texture->width > 0 ? 0.5f + (f32) (texture->width * 4096) : (f32) (texture->width * 4096) - 0.5f);
    tex[0].s = left;
    tex[0].t = 0;
    tex[1].s = right;
    tex[1].t = 0;
    tex[2].s = right;
    tex[2].t = 0x27800;
    tex[3].s = left;
    tex[3].t = 0x27800;
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 8);
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0 | (arg1 << 24);
    *(volatile u32 *) 0x04000500 = 1;
    func_02083cd0(&data_020fe578, 6, 0x10, 0, 0, -1);
    for (i = 0; i < 4; i++) {
        *(volatile u32 *) 0x04000488 = (u16) (s16) (tex[i].s >> 8) | ((u16) (s16) (tex[i].t >> 8) << 16);
        *(volatile u32 *) 0x04000480 = 0x7FFF;
        *(volatile u32 *) 0x0400048C = (u16) pos[i].x | ((u16) pos[i].y << 16);
        *(volatile u32 *) 0x0400048C = (u16) pos[i].z;
    }
    *(volatile u32 *) 0x04000504 = 0;
}
