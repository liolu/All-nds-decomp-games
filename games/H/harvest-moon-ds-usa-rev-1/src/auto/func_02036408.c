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
extern s32 func_020b3648(E8 *);
extern void func_020183c4(s32 *, s32);
extern s32 func_02036614(s32, s32);
extern s32 func_02036638(s32, s32);
extern void func_02130e68(s32, s32, s32, s32 *);
extern s32 func_020365b0(s32);
extern s32 func_020365e8(s32);
void func_02036408(s8 *self, s32 i) {
    E8 *t = (E8 *) (self + 0x5B78) + i;
    E1C *e;
    if (t->id != -1 && t->a != 0) {
        e = (E1C *) (self + 0x5450) + i;
        if (func_020b3648(t) != 0) {
            func_020183c4(&e->x, 0);
        } else {
            s32 v = func_02036614(i, t->c == 0);
            func_02130e68(t->id, v, func_02036638(i, t->c == 0), &e->x);
            e->x = (func_020365b0(i) + 8) << 8;
            e->y = (func_020365e8(i) + 8) << 8;
            e->f = 1;
            func_020183c4(&e->x, 1);
            t->c = t->c == 0;
        }
        t->a = 0;
    }
}
