#include "m2c.h"
class Obj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual s32 v7(s32);
    virtual void d8();
    virtual s32 v9();
};
struct File {
    void *vt;
    s32 pad[0x12];
};
struct S {
    s32 vt;
    s32 x4[2];
    Obj *o;
    s32 size;
    void *buf;
};
extern "C" {
extern s32 data_02174a7c[];
extern s32 data_0218acbc[];
extern s32 data_02174690[];
extern void func_020c0f30(S *);
extern void func_020bde78(File *);
extern void func_020bdec4(File *, void *);
extern void func_020bdf00(File *);
extern void func_020bdfa4(File *, s32, void *);
extern void func_020bdfb8(File *, s32, s32);
extern void *func_020bf27c(s32);
extern void func_020bf294(void *);
extern void func_02139098(s32, s32);
S *func_020c10c8(S *self) {
    File f;
    s32 n;
    s32 k;
    s32 t;
    func_020c0f30(self);
    self->vt           = (s32) data_0218acbc;
    *(s32 **) &self->o = data_02174690;
    self->size         = 0;
    self->buf          = 0;
    f.vt               = data_02174a7c;
    func_020bde78(&f);
    func_020bdec4(&f, &self->x4);
    n = 0;
    func_020bdfa4(&f, 4, &n);
    k = n;
    if (((Obj *) &self->o)->v9() == 0) {
        func_020bf294(self->buf);
        self->size = 0;
    }
    self->size = k;
    self->buf  = func_020bf27c(k * 4);
    func_020bdfb8(&f, 4, 0);
    t = ((Obj *) &self->o)->v7(0);
    func_020bdfa4(&f, ((Obj *) &self->o)->v6() * 4, (void *) t);
    t = ((Obj *) &self->o)->v6() * 4;
    func_02139098(((Obj *) &self->o)->v7(0), t);
    f.vt = data_02174a7c;
    func_020bdf00(&f);
    return self;
}
}
