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

extern void *func_02031bb8(s32, s32, s32, void *, void *);
extern void func_02031e0c(void *, s32, s32, void *);
extern s16 func_ov004_020b5b94(void *);
extern void func_ov004_020b5be4(void *, s32);
extern void func_ov004_020b5b04(void *, void *);
extern u8 func_ov004_020ba178;
extern u8 func_ov004_020ba17c;

void func_ov004_020ba03c(Obj *self, void *arg1) {
    s32 n;
    s32 nc;
    Elem *src;
    Elem *dst;
    s32 cnt;
    s32 i;
    s32 j;
    Elem *newitems;
    Elem *e;

    n = func_ov004_020b5b94(arg1);
    if (self->cap < n) {
        nc = self->cap + (self->cap >> 1);
        if (nc <= n) {
            nc = n;
        }
        newitems = func_02031bb8(nc, 0x2C, 8, &func_ov004_020ba17c, &func_ov004_020ba178);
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
        func_02031e0c(self->items, 0x2C, 8, &func_ov004_020ba178);
        self->cap   = nc;
        self->items = newitems;
    }
    self->count = n;
    func_ov004_020b5be4(arg1, 2);
    for (j = 0; j < self->count; j++) {
        func_ov004_020b5b04(arg1, &self->items[j]);
    }
}
