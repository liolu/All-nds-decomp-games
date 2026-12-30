#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    s8 unk_00[0x4F4];
    Vec3 pts[400];
    u8 flags[0x190];
    Vec3 from;
    Vec3 to;
    s8 unk_195C[2];
    s16 count;
    f32 unk_1960;
    f32 unk_1964;
} Obj;

void func_02099938(Vec3 *, f32, f32, f32);
void func_ov025_021feff8(Obj *, Vec3 *, Vec3 *, s16, s32);
void func_ov025_021ff150(Obj *);
s16 func_ov025_021ff2ac(Obj *);

void func_ov025_021ff3fc(Obj *arg0) {
    s16 i;

    func_02099938(&arg0->from, 0.39f, 0.0f, 0.58f);
    func_02099938(&arg0->to, 0.39f, 0.0f, -0.27f);
    for (i = 0; i < 400; i++) {
        arg0->flags[i] = 0;
    }
    arg0->count = 10;
    func_ov025_021feff8(arg0, &arg0->from, &arg0->to, 0, arg0->count);
    while (arg0->count < 398) {
        s16 n;

        func_ov025_021ff150(arg0);
        n = func_ov025_021ff2ac(arg0);
        func_ov025_021feff8(arg0, &arg0->pts[n], &arg0->to, n, arg0->count);
        arg0->count += 2;
    }
    arg0->count = 398;
}
