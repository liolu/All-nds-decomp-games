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
extern s32 func_020ae30c(E8 *);
extern void func_02015608(s32 *, s32);
extern s32 func_02031f84(s32, s32);
extern s32 func_02031f68(s32, s32);
extern void func_0212f8fc(s32, s32, s32, s32 *);
extern s32 func_02031fd4(s32);
extern s32 func_02031fa8(s32);
void func_020320c4(s8 *self, s32 i) {
    E8 *t = (E8 *) (self + 0x5B78) + i;
    E1C *e;
    if (t->id != -1 && t->a != 0) {
        e = (E1C *) (self + 0x5450) + i;
        if (func_020ae30c(t) != 0) {
            func_02015608(&e->x, 0);
        } else {
            s32 v = func_02031f84(i, t->c == 0);
            func_0212f8fc(t->id, v, func_02031f68(i, t->c == 0), &e->x);
            e->x = (func_02031fd4(i) + 8) << 8;
            e->y = (func_02031fa8(i) + 8) << 8;
            e->f = 1;
            func_02015608(&e->x, 1);
            t->c = t->c == 0;
        }
        t->a = 0;
    }
}
