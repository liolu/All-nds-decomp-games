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
s32 func_020b02a8(Ent *);
s32 func_020b02e4(Ent *);
s32 func_020b031c(Ent *);
s32 func_0201c984(s32 *, void *, void *);
void func_020b8c90(Raw *);
void func_020202d4(Raw *);
extern char data_02177e20[];
extern char data_02177e24[];
extern char data_02177e28[];
extern char data_02177e2c[];
s32 func_0201f0dc(s8 *a, s32 kind, Ent *e, ...) {
    switch (kind) {
        case 0:
            return func_020b02a8(e);
        case 1:
            return func_020b02e4(e);
        case 2:
            return func_020b031c(e);
        default: {
            Ent *p;
            if (func_0201c984(&kind, data_02177e20, data_02177e24) != 0) {
                Raw o;
                func_020b8c90(&o);
                p    = o.obj->get(kind - 3);
                p->a = e->a;
                p->b = e->b;
                p->c = e->c;
                func_020202d4(&o);
                return 1;
            }
            if (func_0201c984(&kind, data_02177e28, data_02177e2c) == 0) {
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
