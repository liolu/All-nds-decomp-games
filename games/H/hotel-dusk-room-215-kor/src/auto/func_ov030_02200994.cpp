#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct Table {
    Vec3 a[6];
    Vec3 b[6];
};

struct Obj {
    u8 unk_000[0x2AC];
    Vec3 unk_2AC;
    u8 unk_2B8[0x190];
    f32 unk_448[78];
    f32 unk_580[78];
};

extern "C" {
s32 func_0200982c(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_ov030_022011e4(Obj *, Vec3 *, s16, s16);
s32 func_ov030_022013d8(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
extern u8 data_020fdc9a[];
extern const Vec3 data_ov030_02201ca8[12];

s32 func_ov030_02200994(Obj *self, Vec3 *out) {
    Table tab = *(const Table *) data_ov030_02201ca8;
    Vec3 pos[6];
    Vec3 dir;
    Vec3 hit;
    s16 i;
    s16 result = -1;
    f32 *offset2;
    s16 j;
    Vec3 *src;
    f32 *offset;
    f32 *scale;
    s32 best;

    if (func_0200982c(data_020fdc9a) != 0) {
        best  = -0x64000;
        s16 x = func_020098f8(data_020fdc9a);
        s16 y = func_02009938(data_020fdc9a);
        func_ov030_022011e4(self, &dir, x, y);
        for (i = 0; i < 26; i++) {
            scale = &self->unk_580[i * 3];
            src   = tab.a;
            for (j = 0; j < 6; j++) {
                pos[j].x = (s32) (scale[0] * (f32) src[j].x);
                pos[j].y = (s32) (scale[1] * (f32) src[j].y);
                pos[j].z = (s32) (scale[2] * (f32) src[j].z);
            }
            offset = &self->unk_448[i * 3];
            for (j = 0; j < 6; j++) {
                pos[j].x += (s32) (offset[0] > 0.0f ? 0.5f + 4096.0f * offset[0] : 4096.0f * offset[0] - 0.5f);
                pos[j].y += (s32) (offset[1] > 0.0f ? 0.5f + 4096.0f * offset[1] : 4096.0f * offset[1] - 0.5f);
                pos[j].z += (s32) (offset[2] > 0.0f ? 0.5f + 4096.0f * offset[2] : 4096.0f * offset[2] - 0.5f);
            }
            if (func_ov030_022013d8(self, &self->unk_2AC, &dir, pos, &hit) != 0 && best < hit.z) {
                result = i;
                out->x = hit.x;
                out->y = hit.y;
                best   = hit.z;
            }
            src   = tab.b;
            scale = &self->unk_580[i * 3];
            for (j = 0; j < 6; j++) {
                pos[j].x = (s32) (scale[0] * (f32) src[j].x);
                pos[j].y = (s32) (scale[1] * (f32) src[j].y);
                pos[j].z = (s32) (scale[2] * (f32) src[j].z);
            }
            offset2 = &self->unk_448[i * 3];
            for (j = 0; j < 6; j++) {
                pos[j].x += (s32) (offset2[0] > 0.0f ? 0.5f + 4096.0f * offset2[0] : 4096.0f * offset2[0] - 0.5f);
                pos[j].y += (s32) (offset2[1] > 0.0f ? 0.5f + 4096.0f * offset2[1] : 4096.0f * offset2[1] - 0.5f);
                pos[j].z += (s32) (offset2[2] > 0.0f ? 0.5f + 4096.0f * offset2[2] : 4096.0f * offset2[2] - 0.5f);
            }
            if (func_ov030_022013d8(self, &self->unk_2AC, &dir, pos, &hit) != 0 && best < hit.z) {
                result = i;
                out->x = hit.x;
                out->y = hit.y;
                best   = hit.z;
            }
        }
    }
    return result;
}
}
