#include "m2c.h"
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 30;
} F;
void func_020ee724(s32, s32, s32, s32);
F *func_020f2914(s32, s32 *, s32 *);
extern s32 data_022ba26c;
s32 func_020f238c(u32 arg0) {
    s32 x;
    s32 y;
    F *f = func_020f2914(arg0, &x, &y);
    if (f->a == 0) {
        return 0;
    }
    f->b = 1;
    func_020ee724(data_022ba26c, x + 1, y + 1, (arg0 % 3) * 2 + 1);
    return 0;
}
