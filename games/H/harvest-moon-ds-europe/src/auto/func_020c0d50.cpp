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
    s32 x0;
    Obj *o;
    s32 size;
    void *buf;
};
extern "C" {
extern s32 data_02174a7c[];
extern void func_020bde78(File *);
extern void func_020bde88(File *, void *);
extern s32 func_020bdf40(File *);
extern void func_020bdf00(File *);
extern void func_020bdfa4(File *, s32, s32);
extern void *func_020bf27c(s32);
extern void func_020bf294(void *);
extern void func_02139098(s32, s32);
void func_020c0d50(S *self, void *name) {
    File f;
    s32 n, t;
    f.vt = data_02174a7c;
    func_020bde78(&f);
    func_020bde88(&f, name);
    n = func_020bdf40(&f);
    if (((Obj *) &self->o)->v9() == 0) {
        func_020bf294(self->buf);
        self->size = 0;
    }
    self->size = n;
    self->buf  = func_020bf27c(n);
    t          = ((Obj *) &self->o)->v7(0);
    func_020bdfa4(&f, ((Obj *) &self->o)->v6(), t);
    t = ((Obj *) &self->o)->v6();
    func_02139098(((Obj *) &self->o)->v7(0), t);
    f.vt = data_02174a7c;
    func_020bdf00(&f);
}
}
