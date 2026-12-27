/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* match */
#include "m2c.h"
struct Ent {
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 kind : 2;
    u8 a;
    u8 x;
    u8 y;
    u16 pad;
    s16 id;
};
struct G {
    u8 pad[0x6170];
    Ent e[7];
};
struct Poly {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual s32 v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29(s32);
};
struct Ref {
    s32 x;
    s32 *p;
    s32 y;
};
struct Clock {
    virtual void v0();
    virtual void v1();
    virtual u32 v2();
};
struct ClockRaw {
    s32 *vt;
};
struct Cal {
    s32 *vt;
    u32 t;
};
extern s32 data_02192db8[], data_0217e350[];
extern u16 data_021c8c60;
extern u8 data_0215ab10[][5];
extern G *data_021c8c5c;
extern "C" {
s32 func_020c5d38(void);
void func_020a88b8(Ref *, s32);
void func_020a89c4(Ref *);
void func_020d1f48(void *, s32, s32);
void func_020d1eb8(void *, s32);
s32 func_020a31e4(Cal *);
void func_020b1574(s32);
u32 func_020c9f74(s32);
s32 func_020b02b8(s32);
s32 func_020b25d0(s32);
s32 func_020b032c(s32, s32);
void func_020b0280(s32, s32);
void func_020b0d58(s32);
void func_020b0e20(s32);
void func_020bc0fc(u8, u8, s32, s32, s32);
}
extern "C" void func_020b07e0(void *self) {
    ClockRaw clock;
    Cal cal;
    data_021c8c60 = 0;
    clock.vt      = data_02192db8;
    cal.vt        = data_0217e350;
    Cal *pc       = &cal;
    pc->t         = ((Clock *) &clock)->v2();
    s32 w;
    u8 x;
    u8 y;
    Ent *e;
    s32 i;
    w = func_020c5d38();
    i = 0x41;
    do {
        e = &data_021c8c5c->e[i - 0x41];
        if (e->a == 0xFF) {
            continue;
        }
        if (e->id != -1) {
            if (e->f5 == 1) {
                s32 r;
                {
                    Ref ref;
                    func_020a88b8(&ref, e->id);
                    r = ((Poly *) &ref.p)->v17();
                    func_020a89c4(&ref);
                }
                if (r == 0) {
                    Ref ref2;
                    e->f5 = 0;
                    func_020a88b8(&ref2, e->id);
                    ((Poly *) &ref2.p)->v29(1);
                    func_020a89c4(&ref2);
                }
            }
            if (e->f1 == 1) {
                e->f1 = 0;
                func_020d1f48(self, i, e->id);
            }
            if (e->f2 == 1) {
                e->f2 = 0;
                func_020d1f48(self, i, e->id);
            }
            if (e->f3 == 1) {
                e->f3 = 0;
                func_020d1f48(self, i, e->id);
            }
            if (e->f4 == 1) {
                e->f4 = 0;
                func_020d1f48(self, i, e->id);
            }
            if (e->f5 == 1) {
                e->f5 = 0;
                func_020d1f48(self, i, e->id);
            }
        } else {
            if (e->f1 == 1) {
                e->f1 = 0;
                func_020d1eb8(self, i);
            }
            if (e->f2 == 1) {
                e->f2 = 0;
                func_020d1eb8(self, i);
            }
            if (e->f3 == 1) {
                e->f3 = 0;
                func_020d1eb8(self, i);
            }
            if (e->f4 == 1) {
                e->f4 = 0;
                func_020d1eb8(self, i);
            }
            if (e->f5 == 1) {
                e->f5 = 0;
                func_020d1eb8(self, i);
            }
        }
        if (w != 3 && w != 4) {
            if (func_020a31e4(&cal) == -1) {
                func_020b1574(i);
            }
        }
        if (e->f0 != 1) {
            if ((u8) func_020c9f74(0x100) < data_0215ab10[e->kind][w]) {
                if (e->a == 2) {
                    s32 v = func_020b02b8(4);
                    v     = (s16) (v / func_020b25d0(2));
                    if (func_020b032c(4, v) == 0) {
                        func_020b0280(4, 0);
                    }
                }
                x = e->x;
                y = e->y;
                func_020b0d58(i);
                func_020b0e20(i);
                s32 p, q;
                if (e->a == 1) {
                    p = 6;
                    q = 6;
                } else {
                    p = 5;
                    q = 6;
                }
                func_020bc0fc(x, y, p, q, e->kind);
            }
        }
    } while (++i < 0x48);
}
