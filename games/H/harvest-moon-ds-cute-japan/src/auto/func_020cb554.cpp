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
extern s32 data_02189a24[];
extern void func_020c7640(File *);
extern void func_020c75f8(File *, void *);
extern s32 func_020c754c(File *);
extern void func_020c755c(File *);
extern void func_020c74c8(File *, s32, s32);
extern void *func_020c8ca4(s32);
extern void func_020c8c8c(void *);
extern void func_0214c7ec(s32, s32);
void func_020cb554(S *self, void *name) {
    File f;
    s32 n, t;
    f.vt = data_02189a24;
    func_020c7640(&f);
    func_020c75f8(&f, name);
    n = func_020c754c(&f);
    if (((Obj *) &self->o)->v9() == 0) {
        func_020c8c8c(self->buf);
        self->size = 0;
    }
    self->size = n;
    self->buf  = func_020c8ca4(n);
    t          = ((Obj *) &self->o)->v7(0);
    func_020c74c8(&f, ((Obj *) &self->o)->v6(), t);
    t = ((Obj *) &self->o)->v6();
    func_0214c7ec(((Obj *) &self->o)->v7(0), t);
    f.vt = data_02189a24;
    func_020c755c(&f);
}
}
