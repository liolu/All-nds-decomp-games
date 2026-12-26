/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Sphere {
    Vec3 pos;
    s32 radius;
};

struct Flags {
    u8 b0 : 4;
    u8 b4 : 1;
    u8 hi : 3;
};

struct Cam {
    u8 unk_00[0x74];
    u8 mtx[0x208 - 0x74];
    Vec3 points[6];
    Vec3 normals[6];
    u8 unk_298[0x2D8 - 0x298];
    Flags flags;
};

class Obj {
public:
    virtual void d00();
    virtual void d01();
    virtual void d02();
    virtual void d03();
    virtual void d04();
    virtual void d05();
    virtual void d06();
    virtual void d07();
    virtual void d08();
    virtual void d09();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual Sphere *Bounds();
    u8 unk_04[0x4C];
    s32 f50;
    u8 unk_54[0xC];
    s32 f60;
    u8 unk_64[0xC];
    s32 f70;
    u8 unk_74[0x78];
    u16 flags;
    s32 fF0;
    s32 fF4;
    s32 fF8;
};

extern "C" {
static inline void Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void Sub(Vec3 *d, const Vec3 *a, const Vec3 *b) {
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
}
void func_0205b3d8(Cam *c);
void func_ov000_01ff846c(Vec3 *in, Vec3 *out, void *mtx);
void func_ov000_01ff87e0(Sphere *in, Vec3 *out, void *mtx);
s32 func_02001048(Vec3 *a, Vec3 *b);

void func_02061ba0(void *self, Cam *cam, Obj **objs, s32 n, Obj **out, s32 *count) {
    s32 num;
    Obj **out_c1;
    s32 i;

    if (!cam->flags.b4) {
        func_0205b3d8(cam);
    }
    num = 0;
    for (i = 0; n > i; i++) {
        Obj *obj = objs[i];
        if (obj->flags & 2) {
            Vec3 v;
            Vec3 t;
            out[num] = obj;
            Set(&v, obj->f50, obj->f60, obj->f70);
            num++;
            func_ov000_01ff846c(&v, &t, cam->mtx);
            obj->fF0 = t.z;
            obj->fF4 = t.z;
            obj->fF8 = t.z;
        } else {
            bool culled = false;
            Sphere *s   = obj->Bounds();
            s32 r       = s->radius;
            Vec3 d;
            s32 dist[6];
            s32 j;
            Vec3 *p = cam->points;
            Vec3 *q = cam->normals;
            for (j = 0; j < 6; p++, q++, j++) {
                d.x     = s->pos.x - p->x;
                d.y     = s->pos.y - p->y;
                d.z     = s->pos.z - p->z;
                dist[j] = func_02001048(&d, q);
                dist[j] += r;
            }
            if (dist[0] < 0 || dist[1] < 0 || dist[2] < 0 || dist[3] < 0 || dist[4] < 0 || dist[5] < 0) {
                culled = 1;
            }
            {
                Vec3 t;
                func_ov000_01ff87e0(s, &t, cam->mtx);
                obj->fF0 = t.z + r;
                obj->fF4 = t.z - r;
                obj->fF8 = t.z;
            }
            if (!culled) {
                out[num] = obj;
                num++;
                if (num >= 0x100) {
                    break;
                }
            }
        }
    }
    out_c1 = out;
    *count = num;
}
}
