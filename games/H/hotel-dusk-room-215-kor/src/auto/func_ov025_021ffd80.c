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

void func_0209b084(Vec3 *);
void func_0209b098(Vec3 *);
void func_0209b09c(Vec3 *, Vec3 *);
void func_0209b180(Vec3 *, f32);
void func_0209b1c0(Vec3 *, Vec3 *, Vec3 *);

void func_ov025_021ffd80(Obj *arg0, s16 arg1, s16 arg2) {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    Vec3 tmp;
    s16 i;

    func_0209b084(&a);
    func_0209b084(&b);
    func_0209b084(&c);
    for (i = arg1; i <= arg2; i++) {
        if (i % 2 == 0) {
            func_0209b09c(&a, &arg0->pts[i - 1]);
            func_0209b09c(&c, &arg0->pts[i + 1]);
            func_0209b1c0(&tmp, &c, &a);
            func_0209b09c(&b, &tmp);
            func_0209b098(&tmp);
            func_0209b180(&b, 2.0f);
            arg0->pts[i].y = b.y;
            arg0->pts[i].z = b.z;
        }
    }
    func_0209b098(&c);
    func_0209b098(&b);
    func_0209b098(&a);
}
