/* compiler: 1.2/b56 */
#include "m2c.h"

struct Vec3 {
    s32 v[3];
};
struct Obj {
    s32 rc;
    u32 pad[3];
    u32 flags;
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
    virtual void f2c(void *);
};
struct D {
    u8 pad[0x10];
    Obj *o;
};
struct Node {
    u8 pad[4];
    Node *next;
    D *data;
};
struct G8 {
    u8 pad[2];
    u8 b;
};
struct G7 {
    u8 pad[2];
    u16 h;
};
struct T {
    u8 pad0[0xe4];
    s32 e4;
    u8 pad1[0x154 - 0xe8];
    D *d;
    u8 pad2[4];
    Node head;
    u8 pad3[0x1b4 - 0x168];
    s32 f1b4;
    s32 f1b8;
    s32 f1bc;
    u8 pad4[0x210 - 0x1c0];
    s32 f210;
};

extern "C" {
extern G7 *data_020d6f64;
extern G8 *data_020d73d4;
void func_02005338(Obj **, T *, s32);
void func_020059fc(Vec3 *, s32, s32, s32);
s32 func_0201c884(s32);
s32 func_0201c8c8(s32, s32, s32);
void func_02024720(T *, s32);
void func_0207c720(void);
void func_0207c7f4(s32);

void func_02015914(T *t) {
    Obj *sp0, *sp4, *sp8, *spC;
    Vec3 v10, v1c;
    Obj *old;
    Obj *o;
    Node *e;
    Node *n;
    s32 k, cnt, h;

    t->e4 = 1;
    if (t->f210 != 0x10) {
        do {
            func_0207c7f4(0);
        } while (t->f210 != 0x10);
    }
    func_02024720(t, 1);
    sp0 = 0;
    sp4 = 0;
    func_0201c8c8(0, 0, 2);
    k = t->f1b4;
    switch (k) {
        case 0:
        case 1:
        case 2:
            func_02005338(&sp8, t, t->f1bc + (t->f1b8 * 5 + 0x267));
            if (&sp8 != &sp0 && sp8 != sp0) {
                if (sp8) {
                    sp8->rc++;
                }
                old = sp0;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && sp0) {
                        sp0->v1();
                    }
                }
                sp0 = sp8;
            }
            if (sp8) {
                sp8->rc--;
                if (sp8->rc == 0 && sp8) {
                    sp8->v1();
                }
            }
            o   = sp0;
            sp8 = 0;
            func_020059fc(&v10, 0, 0x17000, 0);
            o->f2c(&v10);
            sp0->flags &= ~0x80;
            func_02005338(&spC, t, t->f1b8 + 0x280);
            if (&spC != &sp4 && spC != sp4) {
                if (spC) {
                    spC->rc++;
                }
                old = sp4;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && sp4) {
                        sp4->v1();
                    }
                }
                sp4 = spC;
            }
            if (spC) {
                spC->rc--;
                if (spC->rc == 0 && spC) {
                    spC->v1();
                }
            }
            spC = 0;
            sp4->flags &= ~0x80;
            o = sp4;
            func_020059fc(&v1c, 0, 0x16000, 0x40);
            o->f2c(&v1c);
            break;
        default:
            old = sp4;
            if (old) {
                old->rc--;
                if (old->rc == 0 && sp4) {
                    sp4->v1();
                }
            }
            old = sp0;
            sp4 = 0;
            if (old) {
                old->rc--;
                if (old->rc == 0 && sp0) {
                    sp0->v1();
                }
            }
            sp0 = 0;
            return;
    }
    t->d->o->flags |= 0x80;
    for (e = &t->head, n = t->head.next; n != e; n = n->next) {
        n->data->o->flags |= 0x80;
    }
    func_0201c8c8(0x800, 0, 1);
    func_0201c8c8(0x800, 0, 0);
    func_0207c720();
    cnt = 0;
    while (data_020d73d4->b == 0 && data_020d6f64->h == 0 && cnt < 0x258) {
        cnt++;
        func_0207c7f4(0);
    }
    func_0201c8c8(0x800, 0x1000, 1);
    h = func_0201c8c8(0x800, 0x1000, 0);
    if (func_0201c884(h) == 0) {
        do {
            func_0207c7f4(0);
        } while (func_0201c884(h) == 0);
    }
    t->d->o->flags &= ~0x80;
    for (e = &t->head, n = t->head.next; n != e; n = n->next) {
        n->data->o->flags &= ~0x80;
    }
    old = sp4;
    if (old) {
        old->rc--;
        if (old->rc == 0 && sp4) {
            sp4->v1();
        }
    }
    old = sp0;
    sp4 = 0;
    if (old) {
        old->rc--;
        if (old->rc == 0 && sp0) {
            sp0->v1();
        }
    }
    sp0 = 0;
}
}
