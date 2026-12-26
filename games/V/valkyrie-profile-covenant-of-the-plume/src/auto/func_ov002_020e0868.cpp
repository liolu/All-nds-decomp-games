/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Release(s32 x);
};
struct Part {
    u8 pad[4];
};
struct Self {
    u8 pad0[4];
    Obj *a[7];   /* 0x04 */
    Obj *b[7];   /* 0x20 */
    Obj *d[2];   /* 0x3c */
    Obj *c[11];  /* 0x44 */
    Obj *h;      /* 0x70 */
    Obj *e[4];   /* 0x74 */
    u8 pad1[2];
    s16 f[7];
    u8 pad2[0x10];
    Part *g[4];  /* 0xa4 */
    void *p0;
    void *p1;
};
extern "C" {
void func_0204f954(...);
void func_ov002_020cce94(void *, void *);
void func_ov002_020dc894(void *);
void func_0204e410(void *);
extern void *data_020bd660;
void func_ov002_020e0868(Self *self) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (self->e[i] != 0) {
            self->e[i]->Release(0);
            self->e[i] = 0;
        }
    }
    for (i = 0; i < 7; i++) {
        if (self->a[i] != 0) {
            func_0204f954(self->a[i]);
            self->a[i]->Release(0);
            self->a[i] = 0;
        }
        if (self->b[i] != 0) {
            func_0204f954(self->b[i]);
            self->b[i]->Release(0);
            self->b[i] = 0;
        }
    }
    for (i = 0; i < 11; i++) {
        if (self->c[i] != 0) {
            func_0204f954(self->c[i]);
            self->c[i]->Release(0);
            self->c[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (self->d[i] != 0) {
            func_0204f954(self->d[i]);
            self->d[i]->Release(0);
            self->d[i] = 0;
        }
    }
    {
        void *const *battle = &data_020bd660;
        func_ov002_020cce94(*battle, self->p0);
        func_ov002_020cce94(*battle, self->p1);
    }
    for (i = 0; i < 4; i++) {
        Part *q = self->g[i];
        if (q != 0) {
            if (q != 0) {
                func_ov002_020dc894(q);
                func_0204e410(q);
            }
            self->g[i] = 0;
        }
    }
    for (i = 0; i < 7; i++) {
        self->f[i] = 0;
    }
    if (self->h == 0) {
        return;
    }
    func_0204f954(self->h);
    self->h->Release(0);
    self->h = 0;
}
}
