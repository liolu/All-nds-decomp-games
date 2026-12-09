/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Tri;
typedef struct {
    s32 v0;
    s32 v1;
    Tri t2;
    Tri t3;
    Tri t4;
} Elem;
typedef struct {
    s32 pad0;
    s32 cap;
    s32 count;
    Elem *items;
} Obj;

extern void *func_0202f594(s32, s32, s32, void *, void *);
extern void func_0202f7e8(void *, s32, s32, void *);
extern s16 func_ov004_020b9cf4(void *);
extern void func_ov004_020b9d44(void *, s32);
extern void func_ov004_020b9c64(void *, void *);
extern u8 func_ov004_020be350;
extern u8 func_ov004_020be354;

void func_ov004_020be214(Obj *self, void *arg1) {
    s32 n;
    s32 nc;
    Elem *src;
    Elem *dst;
    s32 cnt;
    s32 i;
    s32 j;
    Elem *newitems;
    Elem *e;

    n = func_ov004_020b9cf4(arg1);
    if (self->cap < n) {
        nc = self->cap + (self->cap >> 1);
        if (nc <= n) {
            nc = n;
        }
        newitems = func_0202f594(nc, 0x2C, 8, &func_ov004_020be354, &func_ov004_020be350);
        cnt      = self->count;
        src      = self->items;
        dst      = newitems;
        for (i = 0; i < cnt; i++) {
            Elem *sp = src++;
            Elem *dp = dst++;
            dp->v1   = sp->v1;
            dp->t2   = sp->t2;
            dp->t3   = sp->t3;
            dp->t4   = sp->t4;
        }
        func_0202f7e8(self->items, 0x2C, 8, &func_ov004_020be350);
        self->cap   = nc;
        self->items = newitems;
    }
    self->count = n;
    func_ov004_020b9d44(arg1, 2);
    for (j = 0; j < self->count; j++) {
        func_ov004_020b9c64(arg1, &self->items[j]);
    }
}
