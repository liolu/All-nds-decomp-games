#include "m2c.h"
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 30;
} F;
void func_020f96ac(s32, s32, s32, s32);
F *func_020fd89c(s32, s32 *, s32 *);
extern s32 data_022c4e6c;
s32 func_020fd314(u32 arg0) {
    s32 x;
    s32 y;
    F *f = func_020fd89c(arg0, &x, &y);
    if (f->a == 0) {
        return 0;
    }
    f->b = 1;
    func_020f96ac(data_022c4e6c, x + 1, y + 1, (arg0 % 3) * 2 + 1);
    return 0;
}
