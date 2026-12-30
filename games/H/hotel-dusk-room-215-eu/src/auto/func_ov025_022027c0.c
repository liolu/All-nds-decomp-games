#include "m2c.h"

typedef struct {
    s32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    s8 unk_00[0x4F4];
    Vec3 pts[1];
} Obj;

void func_0209b120(Vec3 *);
void func_0209b134(Vec3 *);
void func_0209b138(Vec3 *, Vec3 *);
void func_0209b21c(Vec3 *, f32);
void func_0209b25c(Vec3 *, Vec3 *, Vec3 *);

void func_ov025_022027c0(Obj *arg0, s16 arg1, s16 arg2) {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 tmp;
    s16 i;

    func_0209b120(&a);
    func_0209b120(&b);
    func_0209b120(&c);
    for (i = arg1; i <= arg2; i++) {
        if (i % 2 == 0) {
            func_0209b138(&a, &arg0->pts[i - 1]);
            func_0209b138(&c, &arg0->pts[i + 1]);
            func_0209b25c(&tmp, &c, &a);
            func_0209b138(&b, &tmp);
            func_0209b134(&tmp);
            func_0209b21c(&b, 2.0f);
            arg0->pts[i].y = b.y;
            arg0->pts[i].z = b.z;
        }
    }
    func_0209b134(&c);
    func_0209b134(&b);
    func_0209b134(&a);
}
