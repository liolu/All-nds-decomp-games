#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    s8 unk_00[0x4F4];
    Vec3 pts[1];
} Obj;

void func_0209b084(Vec3 *);
void func_0209b098(Vec3 *);
void func_0209b09c(Vec3 *, Vec3 *);
void func_0209b0b8(Vec3 *, Vec3 *);
void func_0209b0fc(Vec3 *, Vec3 *);
void func_0209b140(Vec3 *, f32);
void func_0209b180(Vec3 *, f32);

s32 func_ov025_021ffa80(Obj *arg0, Vec3 *arg1, Vec3 *arg2, s16 arg3, s16 arg4) {
    Vec3 v;
    s16 i;
    s16 mid;
    f32 sum;

    func_0209b084(&v);
    for (i = arg3; i <= arg4; i++) {
        func_0209b09c(&v, arg2);
        func_0209b0fc(&v, arg1);
        func_0209b140(&v, (f32) (i - arg3));
        func_0209b180(&v, (f32) (arg4 - arg3));
        func_0209b0b8(&v, arg1);
        func_0209b09c(&arg0->pts[i], &v);
    }
    mid = arg3 + (arg4 - arg3) / 2;
    sum = 0.0f;
    for (i = arg3 + 1; i < arg4; i++) {
        sum += 0.005f * (f32) (mid - i);
        arg0->pts[i].x += sum;
    }
    func_0209b098(&v);
    return 1;
}
