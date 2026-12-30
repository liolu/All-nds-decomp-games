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

void func_020995e4(Vec3 *);
void func_020995f8(Vec3 *);
void func_020995fc(Vec3 *, Vec3 *);
void func_020996e0(Vec3 *, f32);
void func_02099720(Vec3 *, Vec3 *, Vec3 *);

void func_ov025_021ff2f8(Obj *arg0, s16 arg1, s16 arg2) {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 tmp;
    s16 i;

    func_020995e4(&a);
    func_020995e4(&b);
    func_020995e4(&c);
    for (i = arg1; i <= arg2; i++) {
        if (i % 2 == 0) {
            func_020995fc(&a, &arg0->pts[i - 1]);
            func_020995fc(&c, &arg0->pts[i + 1]);
            func_02099720(&tmp, &c, &a);
            func_020995fc(&b, &tmp);
            func_020995f8(&tmp);
            func_020996e0(&b, 2.0f);
            arg0->pts[i].y = b.y;
            arg0->pts[i].z = b.z;
        }
    }
    func_020995f8(&c);
    func_020995f8(&b);
    func_020995f8(&a);
}
