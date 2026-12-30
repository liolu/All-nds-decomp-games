#include "m2c.h"

extern "C" {
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 unk_000[0x2AC];
    Vec3 eye;
    Vec3 target;
    Vec3 up;
    Vec3 side;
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
} Obj;

typedef struct {
    Vec3 v[6];
} Quad2;

s32 func_02009870(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_ov030_02203d58(Obj *, Vec3 *, s32, s32);
s32 func_ov030_02203f4c(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
extern M2C_UNK data_02100d3a;
extern Quad2 data_ov030_02204790;

s32 func_ov030_022039bc(Obj *arg0, Vec3 *arg1) {
    bool ret  = 0;
    Quad2 box = data_ov030_02204790;
    Vec3 v[6];
    Vec3 dir;
    Vec3 hit;

    if (func_02009870(&data_02100d3a) != 0) {
        s16 x = func_020099b4(&data_02100d3a);
        s16 y = func_020099f4(&data_02100d3a);
        s16 i;
        f32 *p;

        func_ov030_02203d58(arg0, &dir, x, y);
        for (i = 0; i < 6; i++) {
            v[i].x = (s32) (15.0f * (f32) box.v[i].x);
            v[i].y = (s32) (15.0f * (f32) box.v[i].y);
            v[i].z = box.v[i].z;
        }
        p = &arg0->pos[arg0->cur * 3];
        for (i = 0; i < 6; i++) {
            v[i].z += (s32) (p[2] > 0.0f ? 0.5f + 4096.0f * p[2] : 4096.0f * p[2] - 0.5f);
        }
        if (func_ov030_02203f4c(arg0, &arg0->eye, &dir, v, &hit) != 0) {
            arg1->x = hit.x;
            arg1->y = hit.y;
            ret     = 1;
        }
    }
    return ret;
}
}
