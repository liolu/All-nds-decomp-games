/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *vt;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
} Elem;

typedef struct {
    s32 f0;
    s32 cap;
    s32 count;
    Elem *arr;
} Vec;

void *func_0202f594(s32, s32, s32, void *, void *);
void func_0202f7e8(void *, s32, s32, void *);
void func_ov004_020b9c64(void *, Elem *);
s32 func_ov004_020b9cf4(void *);
extern void func_ov004_020becac(void);
extern void func_ov004_020becd8(void);

static inline void Elem_assign(Elem *dd, Elem *ss) {
    dd->a = ss->a;
    dd->b = ss->b;
    dd->c = ss->c;
    dd->d = ss->d;
    dd->e = ss->e;
    dd->f = ss->f;
}

void func_ov004_020beb74(Vec *v, void *src) {
    s32 n;
    s32 k;

    n = func_ov004_020b9cf4(src);
    if (v->cap < n) {
        Elem *s;
        Elem *d;
        s32 cnt;
        s32 i;
        Elem *na;
        s32 newcap = v->cap + (v->cap >> 1);
        if (newcap <= n) {
            newcap = n;
        }
        na  = func_0202f594(newcap, 0x1C, 8, func_ov004_020becac, func_ov004_020becd8);
        cnt = v->count;
        d   = na;
        s   = v->arr;
        for (i = 0; i < cnt; i++) {
            Elem_assign(d++, s++);
        }
        func_0202f7e8(v->arr, 0x1C, 8, func_ov004_020becd8);
        v->cap = newcap;
        v->arr = na;
    }
    v->count = n;
    func_ov004_020b9cf4(src);
    for (k = 0; k < v->count; k++) {
        func_ov004_020b9c64(src, &v->arr[k]);
    }
}
