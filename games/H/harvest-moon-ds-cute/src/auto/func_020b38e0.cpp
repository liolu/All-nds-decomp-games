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
extern s32 data_02169800[];
extern void func_020b09e4(File *);
extern void func_020b09f4(File *, void *);
extern s32 func_020b0aac(File *);
extern void func_020b0a6c(File *);
extern void func_020b0b10(File *, s32, s32);
extern void *func_020b1de0(s32);
extern void func_020b1df8(void *);
extern void func_0212cb88(s32, s32);
void func_020b38e0(S *self, void *name) {
    File f;
    s32 n, t;
    f.vt = data_02169800;
    func_020b09e4(&f);
    func_020b09f4(&f, name);
    n = func_020b0aac(&f);
    if (((Obj *) &self->o)->v9() == 0) {
        func_020b1df8(self->buf);
        self->size = 0;
    }
    self->size = n;
    self->buf  = func_020b1de0(n);
    t          = ((Obj *) &self->o)->v7(0);
    func_020b0b10(&f, ((Obj *) &self->o)->v6(), t);
    t = ((Obj *) &self->o)->v6();
    func_0212cb88(((Obj *) &self->o)->v7(0), t);
    f.vt = data_02169800;
    func_020b0a6c(&f);
}
}
