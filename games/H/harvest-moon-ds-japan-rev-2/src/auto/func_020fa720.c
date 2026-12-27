#include "m2c.h"
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 30;
} F;
void func_020f7cf0(s32, s32, s32, s32);
F *func_020fa0fc(s32, s32 *, s32 *);
extern s32 data_022bb8b0;
s32 func_020fa720(u32 arg0) {
    s32 x;
    s32 y;
    F *f = func_020fa0fc(arg0, &x, &y);
    if (f->a == 0) {
        return 0;
    }
    f->b = 1;
    func_020f7cf0(data_022bb8b0, x + 1, y + 1, (arg0 % 3) * 2 + 1);
    return 0;
}
