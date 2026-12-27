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
Ent *func_020a34a8();
Ent *func_020a34bc();
Ent *func_020a34d0();
s32 func_02016f38(s32 *, void *, void *);
void func_020ab188(Raw *);
void func_02019ba8(Raw *);
extern char data_0216bbac[];
extern char data_0216bbb0[];
extern char data_0216bbb4[];
extern char data_0216bbb8[];
s32 func_02018cb0(s8 *a, s32 kind, Ent *e, ...) {
    switch (kind) {
        case 0: {
            Ent *q = func_020a34a8();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        case 1: {
            Ent *q = func_020a34bc();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        case 2: {
            Ent *q = func_020a34d0();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        default: {
            Ent *p;
            if (func_02016f38(&kind, data_0216bbac, data_0216bbb0) != 0) {
                Raw o;
                func_020ab188(&o);
                p    = o.obj->get(kind - 3);
                e->a = p->a;
                e->b = p->b;
                e->c = p->c;
                func_02019ba8(&o);
                return 1;
            }
            if (func_02016f38(&kind, data_0216bbb4, data_0216bbb8) == 0) {
                return 0;
            }
            p    = (*(L **) (a + 0x48fc))->get(kind - 0x39);
            e->a = p->a;
            e->b = p->b;
            e->c = p->c;
            return 1;
        }
    }
}
}
