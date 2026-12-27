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
extern s32 data_02169800[];
extern s32 data_02176f9c[];
extern s32 data_02169710[];
extern void func_020b3ac0(S *);
extern void func_020b09e4(File *);
extern void func_020b0a30(File *, void *);
extern void func_020b0a6c(File *);
extern void func_020b0b10(File *, s32, void *);
extern void func_020b0b24(File *, s32, s32);
extern void *func_020b1de0(s32);
extern void func_020b1df8(void *);
extern void func_0212cb88(s32, s32);
S *func_020b3c58(S *self) {
    File f;
    s32 n;
    s32 k;
    s32 t;
    func_020b3ac0(self);
    self->vt           = (s32) data_02176f9c;
    *(s32 **) &self->o = data_02169710;
    self->size         = 0;
    self->buf          = 0;
    f.vt               = data_02169800;
    func_020b09e4(&f);
    func_020b0a30(&f, &self->x4);
    n = 0;
    func_020b0b10(&f, 4, &n);
    k = n;
    if (((Obj *) &self->o)->v9() == 0) {
        func_020b1df8(self->buf);
        self->size = 0;
    }
    self->size = k;
    self->buf  = func_020b1de0(k * 4);
    func_020b0b24(&f, 4, 0);
    t = ((Obj *) &self->o)->v7(0);
    func_020b0b10(&f, ((Obj *) &self->o)->v6() * 4, (void *) t);
    t = ((Obj *) &self->o)->v6() * 4;
    func_0212cb88(((Obj *) &self->o)->v7(0), t);
    f.vt = data_02169800;
    func_020b0a6c(&f);
    return self;
}
}
