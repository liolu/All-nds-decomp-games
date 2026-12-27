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

void func_020995dc(Vec3 *);
void func_020995f0(Vec3 *);
void func_020995f4(Vec3 *, Vec3 *);
void func_020996d8(Vec3 *, f32);
void func_02099718(Vec3 *, Vec3 *, Vec3 *);

void func_ov025_021ff278(Obj *arg0, s16 arg1, s16 arg2) {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 tmp;
    s16 i;

    func_020995dc(&a);
    func_020995dc(&b);
    func_020995dc(&c);
    for (i = arg1; i <= arg2; i++) {
        if (i % 2 == 0) {
            func_020995f4(&a, &arg0->pts[i - 1]);
            func_020995f4(&c, &arg0->pts[i + 1]);
            func_02099718(&tmp, &c, &a);
            func_020995f4(&b, &tmp);
            func_020995f0(&tmp);
            func_020996d8(&b, 2.0f);
            arg0->pts[i].y = b.y;
            arg0->pts[i].z = b.z;
        }
    }
    func_020995f0(&c);
    func_020995f0(&b);
    func_020995f0(&a);
}
