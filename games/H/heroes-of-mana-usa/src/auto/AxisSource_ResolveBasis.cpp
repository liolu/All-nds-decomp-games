/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

struct Obj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual V3 f17();
    virtual V3 f18();
    virtual V3 f19();
};

typedef struct {
    u8 pad[4];
    s32 kind;
    s32 idx;
} Inner;

typedef struct {
    Inner *in;
} PP;

typedef struct {
    u8 pad[4];
    s32 n;
    Obj **arr;
} Lst;

extern "C" {
V3 SceneCamera_GetRight(void *);
V3 SceneCamera_GetUp(void *);
V3 SceneCamera_GetForward(void *);
V3 SceneCamera_GetYawRight(void *);
V3 SceneCamera_GetYawUp(void *);
V3 SceneCamera_GetYawForward(void *);
void Mtx33_Identity(void *);
void Mtx33_SetColumn(void *, s32, V3 *);
void AxisSource_ResolveBasis(void *a, PP *pp, void *o1, Obj *o2, Lst *lst);
}

void AxisSource_ResolveBasis(void *a, PP *pp, void *o1, Obj *o2, Lst *lst) {
    V3 A;
    V3 B;
    V3 C;
    V3 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;

    A.x = 0;
    A.x = 0x10000;
    A.y = 0;
    A.z = 0;
    B.x = 0;
    B.y = 0x10000;
    B.z = 0;
    C.x = 0;
    C.y = 0;
    C.z = 0x10000;
    switch (pp->in->kind) {
        case 0:
            if (o1 != 0) {
                t0  = SceneCamera_GetRight(o1);
                A.x = t0.x;
                A.y = t0.y;
                A.z = t0.z;
                t1  = SceneCamera_GetUp(o1);
                B.x = t1.x;
                B.y = t1.y;
                B.z = t1.z;
                t2  = SceneCamera_GetForward(o1);
                C.x = t2.x;
                C.y = t2.y;
                C.z = t2.z;
            }
            break;
        case 1:
            if (o1 != 0) {
                t3  = SceneCamera_GetYawRight(o1);
                A.x = t3.x;
                A.y = t3.y;
                A.z = t3.z;
                t4  = SceneCamera_GetYawUp(o1);
                B.x = t4.x;
                B.y = t4.y;
                B.z = t4.z;
                t5  = SceneCamera_GetYawForward(o1);
                C.x = t5.x;
                C.y = t5.y;
                C.z = t5.z;
            }
            break;
        case 2:
            if (o2 != 0) {
                t6  = o2->f17();
                A.x = t6.x;
                A.y = t6.y;
                A.z = t6.z;
                t7  = o2->f18();
                B.x = t7.x;
                B.y = t7.y;
                B.z = t7.z;
                t8  = o2->f19();
                C.x = t8.x;
                C.y = t8.y;
                C.z = t8.z;
            }
            break;
        case 3:
            if (pp->in->idx < lst->n) {
                t9  = lst->arr[pp->in->idx]->f17();
                A.x = t9.x;
                A.y = t9.y;
                A.z = t9.z;
                t10 = lst->arr[pp->in->idx]->f18();
                B.x = t10.x;
                B.y = t10.y;
                B.z = t10.z;
                t11 = lst->arr[pp->in->idx]->f19();
                C.x = t11.x;
                C.y = t11.y;
                C.z = t11.z;
            }
            break;
        case 4:
            break;
    }
    Mtx33_Identity(a);
    Mtx33_SetColumn(a, 0, &A);
    Mtx33_SetColumn(a, 1, &B);
    Mtx33_SetColumn(a, 2, &C);
}
