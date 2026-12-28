#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 front[6];
    Vec3 back[6];
} Box;

typedef struct {
    s32 unk_00[15];
} Pattern;

typedef struct {
    u8 unk_0000[0xC];
    u8 unk_000C[0x2A4];
    Vec3 eye;
    u8 unk_02BC[0x190];
    f32 pos[270];
    f32 scale[270];
    u8 unk_0CBC[0xBA8];
    s16 count;
} Obj;

s32 func_0202778c();
u8 func_02009854(void *);
s32 func_02009920();
s32 func_02009960();
s32 func_ov040_02200df0(Obj *, Vec3 *, s16, s32);
s32 func_ov040_02200fe4(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void func_0200a060(void *, s32, s32);
void func_0200afd0(void *, Pattern);
extern const Box data_ov040_02201adc;
extern const Pattern data_ov040_022018f0;
extern u8 data_020fd82c[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];

s32 func_ov040_022004f8(Obj *arg0, s32 *out) {
    Box box = data_ov040_02201adc;
    Vec3 quad[6];
    Vec3 dir;
    Vec3 hit;
    s16 i;
    s16 found;
    s32 best;
    s16 j;

    if (func_0202778c(arg0->unk_000C, 5) != 0) {
        return -1;
    }
    found = -1;
    if (func_02009854(data_020fd85a) != 0) {
        s16 x;
        s16 y;

        best = -0x64000;
        x    = func_02009920(data_020fd85a);
        y    = func_02009960(data_020fd85a);
        func_ov040_02200df0(arg0, &dir, x, y);
        for (i = 0; i < 90; i++) {
            Vec3 *dst0;
            Vec3 *dst1;
            f32 *scale = &arg0->scale[i * 3];
            f32 *pos;

            for (j = 0; j < 6; j++) {
                Vec3 *src = &box.front[j];

                quad[j].x = scale[0] * (f32) src->x;
                quad[j].y = scale[1] * (f32) src->y;
                quad[j].z = scale[2] * (f32) src->z;
            }
            pos = &arg0->pos[i * 3];
            for (j = 0, dst0 = quad; j < 6; j++, dst0++) {
                dst0->x += (s32) (pos[0] > 0.0f ? 0.5f + 4096.0f * pos[0] : 4096.0f * pos[0] - 0.5f);
                dst0->y += (s32) (pos[1] > 0.0f ? 0.5f + 4096.0f * pos[1] : 4096.0f * pos[1] - 0.5f);
                dst0->z += (s32) (pos[2] > 0.0f ? 0.5f + 4096.0f * pos[2] : 4096.0f * pos[2] - 0.5f);
            }
            if (func_ov040_02200fe4(arg0, &arg0->eye, &dir, quad, &hit) != 0 && best < hit.z) {
                found  = i;
                out[0] = hit.x;
                out[1] = hit.y;
                best   = hit.z;
            }
            for (j = 0; j < 6; j++) {
                Vec3 *src = &box.back[j];

                quad[j].x = scale[0] * (f32) src->x;
                quad[j].y = scale[1] * (f32) src->y;
                quad[j].z = scale[2] * (f32) src->z;
            }
            for (j = 0, dst1 = quad; j < 6; j++, dst1++) {
                dst1->x += (s32) (pos[0] > 0.0f ? 0.5f + 4096.0f * pos[0] : 4096.0f * pos[0] - 0.5f);
                dst1->y += (s32) (pos[1] > 0.0f ? 0.5f + 4096.0f * pos[1] : 4096.0f * pos[1] - 0.5f);
                dst1->z += (s32) (pos[2] > 0.0f ? 0.5f + 4096.0f * pos[2] : 4096.0f * pos[2] - 0.5f);
            }
            if (func_ov040_02200fe4(arg0, &arg0->eye, &dir, quad, &hit) != 0 && best < hit.z) {
                found  = i;
                out[0] = hit.x;
                out[1] = hit.y;
                best   = hit.z;
            }
        }
    }
    if (func_02009854(data_020fd85a) != 0 && found != -1) {
        func_0200a060(data_020fdc60, 0, 0x3B);
        arg0->count++;
        func_0200afd0(data_020fd82c, data_ov040_022018f0);
    }
    return found;
}
