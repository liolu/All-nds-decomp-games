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
Ent *func_020b0258();
Ent *func_020b026c();
Ent *func_020b0280();
s32 func_0201c984(s32 *, void *, void *);
void func_020b8c90(Raw *);
void func_020202d4(Raw *);
extern char data_02177e10[];
extern char data_02177e14[];
extern char data_02177e18[];
extern char data_02177e1c[];
s32 func_0201ef14(s8 *a, s32 kind, Ent *e, ...) {
    switch (kind) {
        case 0: {
            Ent *q = func_020b0258();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        case 1: {
            Ent *q = func_020b026c();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        case 2: {
            Ent *q = func_020b0280();
            e->a   = q->a;
            e->b   = q->b;
            e->c   = q->c;
            return 1;
        }
        default: {
            Ent *p;
            if (func_0201c984(&kind, data_02177e10, data_02177e14) != 0) {
                Raw o;
                func_020b8c90(&o);
                p    = o.obj->get(kind - 3);
                e->a = p->a;
                e->b = p->b;
                e->c = p->c;
                func_020202d4(&o);
                return 1;
            }
            if (func_0201c984(&kind, data_02177e18, data_02177e1c) == 0) {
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
