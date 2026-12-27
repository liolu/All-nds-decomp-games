#include "m2c.h"
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 30;
} F;
void func_020e0b24(s32, s32, s32, s32);
F *func_020e5380(s32, s32 *, s32 *);
extern s32 data_022c8f44;
s32 func_020e4df8(u32 arg0) {
    s32 x;
    s32 y;
    F *f = func_020e5380(arg0, &x, &y);
    if (f->a == 0) {
        return 0;
    }
    f->b = 1;
    func_020e0b24(data_022c8f44, x + 1, y + 1, (arg0 % 3) * 2 + 1);
    return 0;
}
