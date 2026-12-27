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
extern s32 data_0217f4ac[];
extern void func_020c8d54(File *);
extern void func_020c8d64(File *, void *);
extern s32 func_020c8e1c(File *);
extern void func_020c8ddc(File *);
extern void func_020c8e80(File *, s32, s32);
extern void *func_020ca158(s32);
extern void func_020ca170(void *);
extern void func_021436e0(s32, s32);
void func_020cbc2c(S *self, void *name) {
    File f;
    s32 n, t;
    f.vt = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8d64(&f, name);
    n = func_020c8e1c(&f);
    if (((Obj *) &self->o)->v9() == 0) {
        func_020ca170(self->buf);
        self->size = 0;
    }
    self->size = n;
    self->buf  = func_020ca158(n);
    t          = ((Obj *) &self->o)->v7(0);
    func_020c8e80(&f, ((Obj *) &self->o)->v6(), t);
    t = ((Obj *) &self->o)->v6();
    func_021436e0(((Obj *) &self->o)->v7(0), t);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
}
}
