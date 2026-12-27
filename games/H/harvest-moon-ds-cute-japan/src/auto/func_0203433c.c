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
extern s32 func_020b2ebc(E8 *);
extern void func_020164e4(s32 *, s32);
extern s32 func_020341fc(s32, s32);
extern s32 func_020341e0(s32, s32);
extern void func_02138938(s32, s32, s32, s32 *);
extern s32 func_0203424c(s32);
extern s32 func_02034220(s32);
void func_0203433c(s8 *self, s32 i) {
    E8 *t = (E8 *) (self + 0x5B78) + i;
    E1C *e;
    if (t->id != -1 && t->a != 0) {
        e = (E1C *) (self + 0x5450) + i;
        if (func_020b2ebc(t) != 0) {
            func_020164e4(&e->x, 0);
        } else {
            s32 v = func_020341fc(i, t->c == 0);
            func_02138938(t->id, v, func_020341e0(i, t->c == 0), &e->x);
            e->x = (func_0203424c(i) + 8) << 8;
            e->y = (func_02034220(i) + 8) << 8;
            e->f = 1;
            func_020164e4(&e->x, 1);
            t->c = t->c == 0;
        }
        t->a = 0;
    }
}
