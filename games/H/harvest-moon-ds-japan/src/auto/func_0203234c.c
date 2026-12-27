#include "m2c.h"
typedef struct {
    s16 id;
    s16 p;
    u8 a;
    u8 b;
    u8 c;
    u8 d;
} E8;
typedef struct {
    s32 x0;
    s32 x;
    s32 y;
    s32 z;
    u8 f;
    u8 unk_11[11];
} E1C;
extern s32 func_020af62c(E8 *);
extern void func_020156d8(s32 *, s32);
extern s32 func_0203220c(s32, s32);
extern s32 func_020321f0(s32, s32);
extern void func_02131664(s32, s32, s32, s32 *);
extern s32 func_0203225c(s32);
extern s32 func_02032230(s32);
void func_0203234c(s8 *self, s32 i) {
    E8 *t = (E8 *) (self + 0x5B78) + i;
    E1C *e;
    if (t->id != -1 && t->a != 0) {
        e = (E1C *) (self + 0x5450) + i;
        if (func_020af62c(t) != 0) {
            func_020156d8(&e->x, 0);
        } else {
            s32 v = func_0203220c(i, t->c == 0);
            func_02131664(t->id, v, func_020321f0(i, t->c == 0), &e->x);
            e->x = (func_0203225c(i) + 8) << 8;
            e->y = (func_02032230(i) + 8) << 8;
            e->f = 1;
            func_020156d8(&e->x, 1);
            t->c = t->c == 0;
        }
        t->a = 0;
    }
}
