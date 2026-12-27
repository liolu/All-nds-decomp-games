#include "m2c.h"
struct Ent {
    s16 a;
    s8 b;
    s8 c;
};
class L {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Ent *get(s32);
};
struct Raw {
    void *vt;
    L *obj;
    s32 z;
};
extern "C" {
s32 func_020a34f8(Ent *);
s32 func_020a3534(Ent *);
s32 func_020a356c(Ent *);
s32 func_02016f38(s32 *, void *, void *);
void func_020ab188(Raw *);
void func_02019ba8(Raw *);
extern char data_0216bbbc[];
extern char data_0216bbc0[];
extern char data_0216bbc4[];
extern char data_0216bbc8[];
s32 func_02018e78(s8 *a, s32 kind, Ent *e, ...) {
    switch (kind) {
        case 0:
            return func_020a34f8(e);
        case 1:
            return func_020a3534(e);
        case 2:
            return func_020a356c(e);
        default: {
            Ent *p;
            if (func_02016f38(&kind, data_0216bbbc, data_0216bbc0) != 0) {
                Raw o;
                func_020ab188(&o);
                p    = o.obj->get(kind - 3);
                p->a = e->a;
                p->b = e->b;
                p->c = e->c;
                func_02019ba8(&o);
                return 1;
            }
            if (func_02016f38(&kind, data_0216bbc4, data_0216bbc8) == 0) {
                return 0;
            }
            p    = (*(L **) (a + 0x48fc))->get(kind - 0x39);
            p->a = e->a;
            p->b = e->b;
            p->c = e->c;
            return 1;
        }
    }
}
}
