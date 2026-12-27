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
extern s32 func_0209b694(E8 *);
extern void func_02013040(s32 *, s32);
extern s32 func_0202d908(s32, s32);
extern s32 func_0202d92c(s32, s32);
extern void func_02119cc4(s32, s32, s32, s32 *);
extern s32 func_0202d8a4(s32);
extern s32 func_0202d8dc(s32);
void func_0202d6fc(s8 *self, s32 i) {
    E8 *t = (E8 *) (self + 0x5B78) + i;
    E1C *e;
    if (t->id != -1 && t->a != 0) {
        e = (E1C *) (self + 0x5450) + i;
        if (func_0209b694(t) != 0) {
            func_02013040(&e->x, 0);
        } else {
            s32 v = func_0202d908(i, t->c == 0);
            func_02119cc4(t->id, v, func_0202d92c(i, t->c == 0), &e->x);
            e->x = (func_0202d8a4(i) + 8) << 8;
            e->y = (func_0202d8dc(i) + 8) << 8;
            e->f = 1;
            func_02013040(&e->x, 1);
            t->c = t->c == 0;
        }
        t->a = 0;
    }
}
