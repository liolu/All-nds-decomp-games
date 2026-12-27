#include "m2c.h"

struct Obj {
    s8 unk_000[0x2AC];
    s8 unk_2AC[0x30];
    s8 unk_2DC[0x43E - 0x2DC];
    s16 step;
    s8 unk_440[4];
    s16 cur;
    s8 unk_446[2];
    f32 pos[78];
    f32 size[78];
    s8 unk_6B8[0x10];
    f32 limit;
    s8 unk_6CC[4];
    f32 speed[26];
    s16 unk_738;
    s16 frameA[6];
    s16 frameB[6];
    s16 frameC[6];
    s16 frameD[6];
    s16 frameE[6];
};

struct Verts {
    u16 v[72];
};
struct Tex {
    s32 s;
    s32 t;
};
struct Quad {
    Tex t[4];
};
struct Tile {
    s8 unk_00[0x14];
    u16 width;
    u16 height;
};

static inline void G3_TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) ((u16) (s16) (s >> 8) | ((u16) (s16) (t >> 8) << 16));
}
static inline void G3_Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) ((u16) x | ((u16) y << 16));
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

extern "C" {
void func_020bec20(void *);
void func_02083cd0(void *, s32, s32, s32, s32, s32);
Tile *func_020842ac(void *, s32, s32);
extern M2C_UNK data_020fe578;
extern Verts data_ov030_02201368;

void func_ov030_021ffbbc(Obj *arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4) {
    Verts verts;
    s16 i;
    s16 *p;

    *(volatile u32 *) 0x040004A4 = (arg4 << 24) | 0x40 | (arg3 << 16);
    verts                        = data_ov030_02201368;
    *(volatile u32 *) 0x04000444 = 0;
    func_020bec20(arg1);
    for (i = 0, p = (s16 *) verts.v; i < 6; p += 12, i++) {
        s16 frame;
        s16 c;
        Tile *tile;

        if (arg2 == 9) {
            frame = arg0->frameE[i];
            c     = 0x1F;
        } else {
            if (arg0->size[arg2 * 3 + 2] == (arg0->size[arg2 * 3] == arg0->size[arg2 * 3 + 1])) {
                if (arg2 % 2 == 0) {
                    frame = arg0->frameC[i];
                } else {
                    frame = arg0->frameD[i];
                }
            } else if (2.0f == arg0->size[arg2 * 3 + 1]) {
                frame = arg0->frameA[i];
            } else {
                frame = arg0->frameB[i];
            }
            c = (s16) (30.0f + 2.0f * arg0->pos[arg2 * 3 + 2]);
        }
        func_02083cd0(&data_020fe578, 6, frame, 0, 0, -1);
        tile = func_020842ac(&data_020fe578, 6, frame);
        {
            Quad q = {0};

            q.t[0].t                     = tile->height << 12;
            q.t[2].s                     = tile->width << 12;
            q.t[3].s                     = tile->width << 12;
            q.t[3].t                     = tile->height << 12;
            *(volatile u32 *) 0x04000480 = (u16) (c | (c << 5) | (c << 10));
            *(volatile u32 *) 0x04000500 = 1;
            G3_TexCoord(q.t[0].s, q.t[0].t);
            G3_Vtx(p[0], p[1], p[2]);
            G3_TexCoord(q.t[1].s, q.t[1].t);
            G3_Vtx(p[3], p[4], p[5]);
            G3_TexCoord(q.t[2].s, q.t[2].t);
            G3_Vtx(p[6], p[7], p[8]);
            G3_TexCoord(q.t[3].s, q.t[3].t);
            G3_Vtx(p[9], p[10], p[11]);
            *(volatile u32 *) 0x04000504 = 0;
        }
    }
    *(volatile u32 *) 0x04000448 = 1;
}
}
