#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    s8 unk_00[0x4F4];
    Vec3 pts[400];
    u8 flags[0x1AC];
    f32 unk_1960;
    f32 unk_1964;
} Obj;

extern "C" {
void func_020995e4(Vec3 *);
void func_020995f8(Vec3 *);
f64 func_020d5bd0(f64);
f64 func_020d6228(f64);

void func_ov025_021ff150(Obj *arg0) {
    Vec3 v;
    s16 i;

    func_020995e4(&v);
    for (i = 0; i < 400; i++) {
        if (arg0->pts[i].x >= 0.9f) {
            arg0->pts[i].x = 0.90999997f;
            if (arg0->flags[i] == 0) {
                arg0->pts[i].z += 0.1f * (f32) func_020d6228(3.1415923f * arg0->unk_1960 / 180.0f);
                arg0->pts[i].y += 0.1f * (f32) func_020d5bd0(3.1415923f * arg0->unk_1964 / 180.0f);
                arg0->unk_1960 += 3.0f;
                arg0->unk_1964 += 2.0f;
            }
            arg0->flags[i] = 1;
        } else {
            arg0->flags[i] = 0;
        }
    }
    func_020995f8(&v);
}
}
