#include "m2c.h"
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 30;
} F;
void func_020fdcc8(s32, s32, s32, s32);
F *func_02100118(s32, s32 *, s32 *);
extern s32 data_022e85b0;
s32 func_0210073c(u32 arg0) {
    s32 x;
    s32 y;
    F *f = func_02100118(arg0, &x, &y);
    if (f->a == 0) {
        return 0;
    }
    f->b = 1;
    func_020fdcc8(data_022e85b0, x + 1, y + 1, (arg0 % 3) * 2 + 1);
    return 0;
}
