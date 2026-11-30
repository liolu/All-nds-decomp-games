/* compiler: 1.2/b56 */
#include "m2c.h"

typedef struct Node {
    s32 a, b, c, flags;
} Node;
typedef struct Ref {
    s32 rc;
    Node *n;
} Ref;
typedef struct Obj {
    void **vt;
    s32 rc;
    s32 w2, w3, w4, flags;
} Obj;
typedef struct Main {
    u8 pad0[0xAC];
    Obj *o1;
    Obj *o2;
    u8 pad1[0x24];
    Ref *r;
    u8 pad2[0x24];
    s32 f100;
} Main;
typedef struct Data {
    u8 pad[0x154];
    Main *cur;
} Data;

extern void func_02004144(void *);
extern void func_02004194(Ref **, void *);
extern void func_020041f8(void *, s32);
extern void func_02004314(Ref **, s32);
extern void func_02011314(Obj **, void *, s32);
extern s32 func_02031ca4(void *);
extern void func_02063070(s32, s32, s32);
extern void func_02063390(s32, s32);
extern void func_02066560(Obj *, s32);
extern void func_02081f64(void *);
extern Data *data_020d5164;

s32 func_02031cac(Main *arg0, void **arg1) {
    Ref *sp0;
    Obj *sp4;
    Obj *sp8;
    s32 spC;
    s32 t;
    s32 v;
    Obj *old;
    Ref *r2;
    Ref *r;

    if (arg0->o1 != NULL) {
        return 0;
    }
    if (!(((s32 *) *arg1)[3] & 0x10)) {
        Ref **p0 = &sp0;
        func_02004314(p0, 0);
        t = func_02031ca4(arg1);
        if (t != 0) {
            func_020041f8(&spC, t + 8);
            func_02004194(p0, &spC);
            func_02004144(&spC);
        }
        if (arg0->r != *(Ref *volatile *) &sp0) {
            v = 1;
        } else {
            v = 0;
        }
        if (sp0 != NULL) {
            sp0->rc -= 1;
            if (sp0->rc == 0 && sp0 != NULL) {
                func_02081f64(sp0);
            }
        }
        sp0 = NULL;
        if (v != 0) {
            return 0;
        }
    }
    r = arg0->r;
    if (r == NULL) {
        v = 0;
    } else if (r->n != NULL) {
        v = 1;
    } else {
        v = 0;
    }
    if (v != 0) {
        Node *n = arg0->r->n;
        if (n != NULL) {
            n = (Node *) ((u8 *) n - 8);
        }
        n->flags |= 1;
        r2 = arg0->r;
        if (r2 != NULL) {
            r2->rc -= 1;
            if (r2->rc == 0 && arg0->r != NULL) {
                func_02081f64(arg0->r);
            }
        }
        arg0->r = NULL;
    }
    func_02011314(&sp4, data_020d5164, 0x1C5);
    if (&sp4 != &arg0->o1 && sp4 != arg0->o1) {
        if (sp4 != NULL) {
            sp4->rc += 1;
        }
        old = arg0->o1;
        if (old != NULL) {
            old->rc -= 1;
            if (old->rc == 0) {
                if (arg0->o1 != NULL) {
                    ((void (*)(Obj *)) arg0->o1->vt[1])(arg0->o1);
                }
            }
        }
        arg0->o1 = sp4;
    }
    if (sp4 != NULL) {
        sp4->rc -= 1;
        if (sp4->rc == 0 && sp4 != NULL) {
            ((void (*)(Obj *)) sp4->vt[1])(sp4);
        }
    }
    sp4 = NULL;
    func_02066560(arg0->o1, 7);
    arg0->o1->flags |= 0x80;
    func_02011314(&sp8, data_020d5164, 0x1C6);
    if (&sp8 != &arg0->o2 && sp8 != arg0->o2) {
        if (sp8 != NULL) {
            sp8->rc += 1;
        }
        old = arg0->o2;
        if (old != NULL) {
            old->rc -= 1;
            if (old->rc == 0) {
                if (arg0->o2 != NULL) {
                    ((void (*)(Obj *)) arg0->o2->vt[1])(arg0->o2);
                }
            }
        }
        arg0->o2 = sp8;
    }
    if (sp8 != NULL) {
        sp8->rc -= 1;
        if (sp8->rc == 0 && sp8 != NULL) {
            ((void (*)(Obj *)) sp8->vt[1])(sp8);
        }
    }
    sp8 = NULL;
    func_02066560(arg0->o2, 3);
    arg0->o2->flags |= 0x80;
    arg0->f100 = 1;
    if (arg0 == data_020d5164->cur) {
        func_02063070(0, 4, 0);
        if (*((u8 *) data_020d5164->cur + 0x180) != 0) {
            func_02063070(6, 0x10, 0);
        }
        func_02063390(7, 0x3C);
    }
    return 1;
}
