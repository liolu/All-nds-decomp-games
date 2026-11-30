/* compiler: 1.2/b56 */
#include "m2c.h"

struct Obj {
    s32 rc;
    virtual void v0();
    virtual void v1();
};
struct A {
    void *vp;
    s32 f4;
    Obj *h[7];
};
extern "C" {
extern u8 data_020ccfdc[];
extern u8 data_020d0080[];
void func_02011314(Obj **, s32, s32);

A *func_02056aa0(A *a, s32 arg1) {
    Obj *s0, *s1, *s2, *s3, *s4, *s5, *s6;
    Obj *old;
    s32 z;

    a->vp   = data_020ccfdc;
    z       = 0;
    a->f4   = z;
    a->vp   = data_020d0080;
    a->h[0] = 0;
    a->h[1] = 0;
    a->h[2] = 0;
    a->h[3] = 0;
    a->h[4] = 0;
    a->h[5] = 0;
    a->h[6] = 0;
    func_02011314(&s0, arg1, 0x2a1);
    if (&s0 != &a->h[0] && s0 != a->h[0]) {
        if (s0) {
            s0->rc++;
        }
        old = a->h[0];
        if (old) {
            old->rc--;
            if (old->rc == 0 && a->h[0]) {
                a->h[0]->v1();
            }
        }
        a->h[0] = s0;
    }
    if (s0) {
        s0->rc--;
        if (s0->rc == 0 && s0) {
            s0->v1();
        }
    }
    s0 = 0;
    func_02011314(&s1, arg1, 0x1d1);
    if (&s1 != &a->h[1] && s1 != a->h[1]) {
        if (s1) {
            s1->rc++;
        }
        old = a->h[1];
        if (old) {
            old->rc--;
            if (old->rc == 0 && a->h[1]) {
                a->h[1]->v1();
            }
        }
        a->h[1] = s1;
    }
    if (s1) {
        s1->rc--;
        if (s1->rc == 0 && s1) {
            s1->v1();
        }
    }
    s1 = 0;
    func_02011314(&s2, arg1, 0x1d2);
    if (&s2 != &a->h[2] && s2 != a->h[2]) {
        if (s2) {
            s2->rc++;
        }
        old = a->h[2];
        if (old) {
            old->rc--;
            if (old->rc == 0 && a->h[2]) {
                a->h[2]->v1();
            }
        }
        a->h[2] = s2;
    }
    if (s2) {
        s2->rc--;
        if (s2->rc == 0 && s2) {
            s2->v1();
        }
    }
    s2 = 0;
    func_02011314(&s3, arg1, 0x1de);
    if (&s3 != &a->h[3] && s3 != a->h[3]) {
        if (s3) {
            s3->rc++;
        }
        old = a->h[3];
        if (old) {
            old->rc--;
            if (old->rc == 0 && a->h[3]) {
                a->h[3]->v1();
            }
        }
        a->h[3] = s3;
    }
    if (s3) {
        s3->rc--;
        if (s3->rc == 0 && s3) {
            s3->v1();
        }
    }
    s3 = 0;
    func_02011314(&s4, arg1, 0x1dd);
    if (&s4 != &a->h[4] && s4 != a->h[4]) {
        if (s4) {
            s4->rc++;
        }
        old = a->h[4];
        if (old) {
            old->rc--;
            if (old->rc == 0 && a->h[4]) {
                a->h[4]->v1();
            }
        }
        a->h[4] = s4;
    }
    if (s4) {
        s4->rc--;
        if (s4->rc == 0 && s4) {
            s4->v1();
        }
    }
    s4 = 0;
    func_02011314(&s5, arg1, 0x2a0);
    if (&s5 != &a->h[5] && s5 != a->h[5]) {
        if (s5) {
            s5->rc++;
        }
        old = a->h[5];
        if (old) {
            old->rc--;
            if (old->rc == 0 && a->h[5]) {
                a->h[5]->v1();
            }
        }
        a->h[5] = s5;
    }
    if (s5) {
        s5->rc--;
        if (s5->rc == 0 && s5) {
            s5->v1();
        }
    }
    s5 = 0;
    func_02011314(&s6, arg1, 0x1fc);
    if (&s6 != &a->h[6] && s6 != a->h[6]) {
        if (s6) {
            s6->rc++;
        }
        old = a->h[6];
        if (old) {
            old->rc--;
            if (old->rc == 0 && a->h[6]) {
                a->h[6]->v1();
            }
        }
        a->h[6] = s6;
    }
    if (s6) {
        s6->rc--;
        if (s6->rc == 0 && s6) {
            s6->v1();
        }
    }
    s6 = 0;
    return a;
}
}
