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
extern s32 data_0217f4ac[];
extern s32 data_02195df4[];
extern s32 data_0217f150[];
extern void func_020cbe0c(S *);
extern void func_020c8d54(File *);
extern void func_020c8da0(File *, void *);
extern void func_020c8ddc(File *);
extern void func_020c8e80(File *, s32, void *);
extern void func_020c8e94(File *, s32, s32);
extern void *func_020ca158(s32);
extern void func_020ca170(void *);
extern void func_021436e0(s32, s32);
S *func_020cbfa4(S *self) {
    File f;
    s32 n;
    s32 k;
    s32 t;
    func_020cbe0c(self);
    self->vt           = (s32) data_02195df4;
    *(s32 **) &self->o = data_0217f150;
    self->size         = 0;
    self->buf          = 0;
    f.vt               = data_0217f4ac;
    func_020c8d54(&f);
    func_020c8da0(&f, &self->x4);
    n = 0;
    func_020c8e80(&f, 4, &n);
    k = n;
    if (((Obj *) &self->o)->v9() == 0) {
        func_020ca170(self->buf);
        self->size = 0;
    }
    self->size = k;
    self->buf  = func_020ca158(k * 4);
    func_020c8e94(&f, 4, 0);
    t = ((Obj *) &self->o)->v7(0);
    func_020c8e80(&f, ((Obj *) &self->o)->v6() * 4, (void *) t);
    t = ((Obj *) &self->o)->v6() * 4;
    func_021436e0(((Obj *) &self->o)->v7(0), t);
    f.vt = data_0217f4ac;
    func_020c8ddc(&f);
    return self;
}
}
