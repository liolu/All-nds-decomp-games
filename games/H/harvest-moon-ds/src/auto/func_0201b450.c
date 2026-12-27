/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Item {
    s16 id;
    s8 b;
    s8 cnt;
} Item;
typedef struct Slot {
    s16 id;
    s8 b;
    s8 cnt;
    s8 f4;
    s8 f5;
    s8 p6;
    s8 p7;
} Slot;
typedef struct Flags {
    s8 f0;
    s8 f1;
} Flags;

extern Item data_0215be2c;
extern Flags data_021c7754;
extern s32 data_0217f7e4, data_0217f7e8, data_0217f7ec, data_0217f7f0, data_0217f7f4, data_0217f7f8;
extern s32 data_0217f83c, data_0217f840, data_0217f844, data_0217f848, data_0217f84c, data_0217f850, data_0217f854,
    data_0217f858;

void func_0201acf0(s8 *);
s32 func_0201b3ec(s32 *, s32 *, s32 *);
s32 func_0201b40c(s32 *, s32 *, s32 *);
void func_0201cf14(s8 *);
void func_0201d04c(s8 *);
void func_0201d184(s8 *, s32);
void func_0201d4b4(s8 *);
void func_0201d99c(s8 *, s32, Item *);
void func_0201db64(s8 *, s32, Item *);
s32 func_0201dccc(s8 *, s32);
s32 func_0201e6a0(s8 *, Item *);
void func_0201e700(s8 *);
s32 func_0201ebbc(Item *, s32);
s32 func_020b28b4(Item *, Item *);
s32 func_020b2978(Item *);
s32 func_020b2a54(Item *);

void func_0201b450(s8 *self, s32 a, s32 b) {
    Item zero;
    Item x;
    Item y;
    s32 t30, t2c, t28, t24, t20, t1c, t18, t14, t10, tc, t8, t4;
    s32 r7, r8, r9;
    s32 ra, rb;
    Slot *p;

    if (a != -1 && a != b) {
        t20 = a;
        if (func_0201b40c(&t20, &data_0217f7f4, &data_0217f7f8) != 0) {
            t1c = b;
            if (func_0201b40c(&t1c, &data_0217f7f4, &data_0217f7f8) != 0) {
                func_0201d4b4(self);
                return;
            }
        }
        zero = data_0215be2c;
        x    = zero;
        y    = zero;
        func_0201d99c(self, a, &x);
        func_0201d99c(self, b, &y);
        t18 = a;
        if ((func_0201b40c(&t18, &data_0217f7f4, &data_0217f7f8) != 0 && func_020b2978(&x) != 0) ||
            (t14 = b, func_0201b40c(&t14, &data_0217f7f4, &data_0217f7f8) != 0 && func_020b2978(&y) != 0)) {
            func_0201cf14(self);
            return;
        }
        if (func_0201ebbc(&x, b) == 0 || func_0201ebbc(&y, a) == 0) {
            func_0201d184(self, 0);
            data_021c7754.f0 = 1;
            return;
        }
        t10 = b;
        if ((func_0201b40c(&t10, &data_0217f7ec, &data_0217f7f0) != 0 && func_020b2a54(&x) == 0) ||
            (tc = a, func_0201b40c(&tc, &data_0217f7ec, &data_0217f7f0) != 0 && func_020b2a54(&y) == 0)) {
            func_0201d04c(self);
            return;
        }
        t8 = b;
        if ((func_0201b40c(&t8, &data_0217f7e4, &data_0217f7e8) != 0 && func_0201e6a0(self, &x) == 0) ||
            (t4 = a, func_0201b40c(&t4, &data_0217f7e4, &data_0217f7e8) != 0 && func_0201e6a0(self, &y) == 0)) {
            func_0201e700(self);
            data_021c7754.f1 = 1;
            return;
        }
        r7 = 0;
        r8 = 0;
        r9 = 0;
        if (x.cnt != 0) {
            s32 same = func_020b28b4(&x, &y) == 0 ? 1 : 0;
            if (same != 0) {
                r9 = 1;
            }
        }
        if (r9 != 0 && y.cnt > 1) {
            r8 = 1;
        }
        if (r8 != 0) {
            r8  = 0;
            t30 = func_0201dccc(self, a);
            if (func_0201b3ec(&t30, &data_0217f83c, &data_0217f840) != 0) {
                t2c = func_0201dccc(self, b);
                if (func_0201b3ec(&t2c, &data_0217f844, &data_0217f848) != 0) {
                    r8 = 1;
                }
            }
            if (r8 == 0) {
                r7 = 1;
            }
        }
        if (r7 != 0) {
            func_0201d184(self, 0);
            data_021c7754.f0 = 1;
            return;
        }
        r7 = 0;
        r8 = 0;
        r9 = 0;
        if (y.cnt != 0) {
            s32 same = func_020b28b4(&x, &y) == 0 ? 1 : 0;
            if (same != 0) {
                r9 = 1;
            }
        }
        if (r9 != 0 && x.cnt > 1) {
            r8 = 1;
        }
        if (r8 != 0) {
            r8  = 0;
            t28 = func_0201dccc(self, a);
            if (func_0201b3ec(&t28, &data_0217f84c, &data_0217f850) != 0) {
                t24 = func_0201dccc(self, b);
                if (func_0201b3ec(&t24, &data_0217f854, &data_0217f858) != 0) {
                    r8 = 1;
                }
            }
            if (r8 == 0) {
                r7 = 1;
            }
        }
        if (r7 != 0) {
            func_0201d184(self, 0);
            data_021c7754.f0 = 1;
            return;
        }
        if (func_020b28b4(&x, &y) != 0) {
            if (x.cnt + y.cnt <= 99) {
                x.cnt += y.cnt;
                y.id  = data_0215be2c.id;
                y.b   = data_0215be2c.b;
                y.cnt = data_0215be2c.cnt;
            }
        }
        func_0201db64(self, a, &y);
        func_0201db64(self, b, &x);
        ra = func_0201dccc(self, a);
        rb = func_0201dccc(self, b);
        if (ra != -1) {
            p      = (Slot *) (self + 0x47bc) + (ra - 3);
            p->f4  = func_020b28b4(&y, (Item *) p) == 0 ? 1 : 0;
            p->f5  = y.cnt != p->cnt ? 1 : 0;
            p->id  = y.id;
            p->b   = y.b;
            p->cnt = y.cnt;
        }
        if (rb != -1) {
            p      = (Slot *) (self + 0x47bc) + (rb - 3);
            p->f4  = func_020b28b4(&x, (Item *) p) == 0 ? 1 : 0;
            p->f5  = x.cnt != p->cnt ? 1 : 0;
            p->id  = x.id;
            p->b   = x.b;
            p->cnt = x.cnt;
        }
    }
    func_0201acf0(self);
}
