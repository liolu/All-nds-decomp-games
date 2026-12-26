/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" s32 func_0202c014(double); // double to int

// 16.16 fixed point
struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(int a) {
        v = a;
    }
    Fx(double d) {
        v = func_0202c014(65536.0 * d);
    }
};

struct V3 {
    Fx x, y, z;
    V3() {}
    V3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
    V3(double a, double b, int c) {
        x = Fx(a);
        y = Fx(b);
        z = Fx(c);
    }
};

struct Info {
    u8 unk_0[4];
    s16 rotX;
    s16 rotY;
    s16 posZ;
    s16 scaleX;
    s16 scaleY;
};

struct Sub {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void Draw(const V3 &rot, const V3 &pos, const V3 &scale, s32 *w68, s32 w74);
};

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual s32 IsVisible();
    u8 unk_4[0x40];
    V3 pos;
    V3 rot;
    V3 scale;
    s32 w68;
    s32 w6c;
    Info *info;
    s32 w74;
    Sub *sub;
};

extern "C" {
void func_ov004_020bc3a8(void *);
void func_ov004_020bc3bc(void *);
void func_ov004_020bc500(void *, s32, s32, s32);
void func_ov004_020bc558(void *, s32);
void func_ov004_020bc5cc(void *, s32);
void func_ov004_020bc640(void *, s32);
void func_ov004_020bc6b4(void *, s32, s32, s32);
void func_ov004_020ca768(Obj *o, void *g);
}

void func_ov004_020ca768(Obj *o, void *g) {
    if (o->IsVisible() != 1) {
        return;
    }
    if (o->sub == 0) {
        return;
    }
    func_ov004_020bc3a8(g);
    func_ov004_020bc500(g, o->pos.x.v, o->pos.y.v, o->pos.z.v);
    func_ov004_020bc558(g, o->rot.x.v);
    func_ov004_020bc5cc(g, o->rot.y.v);
    func_ov004_020bc640(g, o->rot.z.v);
    func_ov004_020bc6b4(g, o->scale.x.v, o->scale.y.v, o->scale.z.v);
    o->sub->Draw(V3(o->info->rotX, o->info->rotY, 0), V3(Fx(0), Fx(0), Fx(o->info->posZ << 16)),
                 V3(Fx(o->info->scaleX << 8), Fx(o->info->scaleY << 8), Fx(0x10000)), &o->w68, o->w74);
    func_ov004_020bc3bc(g);
}
