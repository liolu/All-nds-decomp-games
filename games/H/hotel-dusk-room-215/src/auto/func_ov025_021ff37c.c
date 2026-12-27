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

void func_02099930(Vec3 *, f32, f32, f32);
void func_ov025_021fef78(Obj *, Vec3 *, Vec3 *, s16, s32);
void func_ov025_021ff0d0(Obj *);
s16 func_ov025_021ff22c(Obj *);

void func_ov025_021ff37c(Obj *arg0) {
    s16 i;

    func_02099930(&arg0->from, 0.39f, 0.0f, 0.58f);
    func_02099930(&arg0->to, 0.39f, 0.0f, -0.27f);
    for (i = 0; i < 400; i++) {
        arg0->flags[i] = 0;
    }
    arg0->count = 10;
    func_ov025_021fef78(arg0, &arg0->from, &arg0->to, 0, arg0->count);
    while (arg0->count < 398) {
        s16 n;

        func_ov025_021ff0d0(arg0);
        n = func_ov025_021ff22c(arg0);
        func_ov025_021fef78(arg0, &arg0->pts[n], &arg0->to, n, arg0->count);
        arg0->count += 2;
    }
    arg0->count = 398;
}
