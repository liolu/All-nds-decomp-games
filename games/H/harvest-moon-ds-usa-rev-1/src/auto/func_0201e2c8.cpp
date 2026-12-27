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
Ent *func_020bb134();
Ent *func_020bb148();
Ent *func_020bb15c();
s32 func_0201bd38(s32 *, void *, void *);
void func_020c3b6c(Raw *);
void func_0201f688(Raw *);
extern char data_021824e8[];
extern char data_021824ec[];
extern char data_021824f0[];
extern char data_021824f4[];
s32 func_0201e2c8(s8 *a, s32 kind, Ent *e, ...) {
    switch (kind) {
        case 0: {
            Ent *q = func_020bb134();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        case 1: {
            Ent *q = func_020bb148();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        case 2: {
            Ent *q = func_020bb15c();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        default: {
            Ent *p;
            if (func_0201bd38(&kind, data_021824e8, data_021824ec) != 0) {
                Raw o;
                func_020c3b6c(&o);
                p    = o.obj->get(kind - 3);
                e->a = p->a;
                e->b = p->b;
                e->c = p->c;
                func_0201f688(&o);
                return 1;
            }
            if (func_0201bd38(&kind, data_021824f0, data_021824f4) == 0) {
                return 0;
            }
            p    = (*(L **) (a + 0x48F8))->get(kind - 0x39);
            e->a = p->a;
            e->b = p->b;
            e->c = p->c;
            return 1;
        }
    }
}
}
