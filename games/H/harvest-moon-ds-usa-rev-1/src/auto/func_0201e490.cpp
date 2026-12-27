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
s32 func_020bb184(Ent *);
s32 func_020bb1c0(Ent *);
s32 func_020bb1f8(Ent *);
s32 func_0201bd38(s32 *, void *, void *);
void func_020c3b6c(Raw *);
void func_0201f688(Raw *);
extern char data_021824f8[];
extern char data_021824fc[];
extern char data_02182500[];
extern char data_02182504[];
s32 func_0201e490(s8 *a, s32 kind, Ent *e, ...) {
    switch (kind) {
        case 0:
            return func_020bb184(e);
        case 1:
            return func_020bb1c0(e);
        case 2:
            return func_020bb1f8(e);
        default: {
            Ent *p;
            if (func_0201bd38(&kind, data_021824f8, data_021824fc) != 0) {
                Raw o;
                func_020c3b6c(&o);
                p    = o.obj->get(kind - 3);
                p->a = e->a;
                p->b = e->b;
                p->c = e->c;
                func_0201f688(&o);
                return 1;
            }
            if (func_0201bd38(&kind, data_02182500, data_02182504) == 0) {
                return 0;
            }
            p    = (*(L **) (a + 0x48F8))->get(kind - 0x39);
            p->a = e->a;
            p->b = e->b;
            p->c = e->c;
            return 1;
        }
    }
}
}
