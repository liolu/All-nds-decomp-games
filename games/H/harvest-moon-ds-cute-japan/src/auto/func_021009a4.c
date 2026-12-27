#include "m2c.h"
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 rest : 29;
} F;
void func_020fdcc8(s32, s32, s32, s32);
F *func_02100118(u32, s32 *, s32 *);
extern s32 data_022e85b0;
s32 func_021009a4(u32 arg0) {
    s32 x, y;
    F *f = func_02100118(arg0, &x, &y);
    if (f->b0) {
        return 0;
    }
    f->b0 = 1;
    f->b1 = 0;
    f->b2 = 0;
    func_020fdcc8(data_022e85b0, x + 1, y + 1, (arg0 % 3) * 2);
    return 1;
}
