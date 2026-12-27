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

void func_020995dc(Vec3 *);
void func_020995f0(Vec3 *);
void func_020995f4(Vec3 *, Vec3 *);
void func_02099610(Vec3 *, Vec3 *);
void func_02099654(Vec3 *, Vec3 *);
void func_02099698(Vec3 *, f32);
void func_020996d8(Vec3 *, f32);

s32 func_ov025_021fef78(Obj *arg0, Vec3 *arg1, Vec3 *arg2, s16 arg3, s16 arg4) {
    Vec3 v;
    s16 i;
    s16 mid;
    f32 sum;

    func_020995dc(&v);
    for (i = arg3; i <= arg4; i++) {
        func_020995f4(&v, arg2);
        func_02099654(&v, arg1);
        func_02099698(&v, (f32) (i - arg3));
        func_020996d8(&v, (f32) (arg4 - arg3));
        func_02099610(&v, arg1);
        func_020995f4(&arg0->pts[i], &v);
    }
    mid = arg3 + (arg4 - arg3) / 2;
    sum = 0.0f;
    for (i = arg3 + 1; i < arg4; i++) {
        sum += 0.005f * (f32) (mid - i);
        arg0->pts[i].x += sum;
    }
    func_020995f0(&v);
    return 1;
}
