/* compiler: 1.2/b56 */
#include "m2c.h"

struct Obj {
    s32 rc;
    virtual void v0();
    virtual void v1();
};
struct A {
    u8 unk_0[8];
    void *p8;
    u8 unk_c[0x60 - 0xc];
    s32 f60;
    s32 f64;
    Obj *h[9];
    s32 f8c;
};
extern "C" {
extern s32 data_020d3de8;
extern s8 data_020d5168;
extern s32 data_020bf1d4[][4];
extern u32 data_020beff0[];
extern u8 *data_020d5164;
u32 func_02036628(void);
void func_02063070(s32, s32, s32);
void func_02062f18(s32);
void func_0208eb40(Obj **, s32);
void func_0202e158(void *, s32);
void func_0201c8c8(s32, s32, s32);
s32 func_020246f4(void *);
void func_02024720(void *, s32);

void func_0202da20(A *a, s32 arg1, s8 arg2) {
    Obj *s1, *s2, *s3, *s4, *s5;
    Obj *old, **q;
    s32 n, i, j;
    s32 sp0 = arg1;

    if (data_020d3de8 == 1 || data_020d3de8 == 2 || data_020d3de8 == 4) {
        a->f8c = -0x800;
    } else {
        a->f8c = 0;
    }
    switch (func_02036628()) {
        default:
            return;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            data_020d5168 = arg2;
            func_02063070(6, 0xD, 0);
            func_02062f18(0xF);
            n = 0;
            func_0208eb40(&s1, 0x23B);
            q = &a->h[0];
            if (&s1 != q && s1 != *q) {
                if (s1) {
                    s1->rc++;
                }
                old = *q;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && *q) {
                        (*q)->v1();
                    }
                }
                *q = s1;
            }
            if (s1) {
                s1->rc--;
                if (s1->rc == 0 && s1) {
                    s1->v1();
                }
            }
            s1 = 0;
            func_0208eb40(&s2, 0x23E);
            q = (Obj **) ((u8 *) a->h + 4);
            if (&s2 != q && s2 != *q) {
                if (s2) {
                    s2->rc++;
                }
                old = *q;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && *q) {
                        (*q)->v1();
                    }
                }
                *q = s2;
            }
            if (s2) {
                s2->rc--;
                if (s2->rc == 0 && s2) {
                    s2->v1();
                }
            }
            s2 = 0;
            func_0208eb40(&s3, 0x239);
            n += 3;
            q = (Obj **) ((u8 *) a->h + 8);
            if (&s3 != q && s3 != *q) {
                if (s3) {
                    s3->rc++;
                }
                old = *q;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && *q) {
                        (*q)->v1();
                    }
                }
                *q = s3;
            }
            if (s3) {
                s3->rc--;
                if (s3->rc == 0 && s3) {
                    s3->v1();
                }
            }
            s3 = 0;
            for (i = 0; i < 4; i++) {
                if (data_020bf1d4[sp0][i] != 0) {
                    func_0208eb40(&s4, data_020bf1d4[sp0][i]);
                    q = a->h + n++;
                    if (&s4 != q && s4 != *q) {
                        if (s4) {
                            s4->rc++;
                        }
                        old = *q;
                        if (old) {
                            old->rc--;
                            if (old->rc == 0 && *q) {
                                (*q)->v1();
                            }
                        }
                        *q = s4;
                    }
                    if (s4) {
                        s4->rc--;
                        if (s4->rc == 0 && s4) {
                            s4->v1();
                        }
                    }
                    s4 = 0;
                }
            }
            for (j = 0; j < 4; j++) {
                if (data_020bf1d4[6][j] != 0) {
                    func_0208eb40(&s5, data_020bf1d4[6][j]);
                    q = a->h + n++;
                    if (&s5 != q && s5 != *q) {
                        if (s5) {
                            s5->rc++;
                        }
                        old = *q;
                        if (old) {
                            old->rc--;
                            if (old->rc == 0 && *q) {
                                (*q)->v1();
                            }
                        }
                        *q = s5;
                    }
                    if (s5) {
                        s5->rc--;
                        if (s5->rc == 0 && s5) {
                            s5->v1();
                        }
                    }
                    s5 = 0;
                }
            }
            func_0202e158(a, sp0);
            func_0201c8c8(0x400, -0x800, 1);
            if (data_020beff0[*(s32 *) ((u8 *) a->p8 + 0x1B4)] & 0x400000) {
                func_0201c8c8(0x400, -0x1000, 2);
            } else {
                func_0201c8c8(0x400, -0x800, 2);
            }
            a->f60 = func_020246f4(a->p8);
            if (a->f60 != 6 && a->f60 != 7 && a->f60 != 8 && !(data_020beff0[*(s32 *) (data_020d5164 + 0x1B4)] & 0x2000000)) {
                func_02024720(a->p8, 4);
            }
            a->f64 = 5;
            func_02063070(2, 0, 0);
    }
}
}
