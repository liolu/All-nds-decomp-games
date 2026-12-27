#include "m2c.h"
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 rest : 29;
} F;
void func_020f95f8(s32, s32, s32, s32);
F *func_020fbad8(u32, s32 *, s32 *);
extern s32 data_022bd4b0;
s32 func_020fc364(u32 arg0) {
    s32 x, y;
    F *f = func_020fbad8(arg0, &x, &y);
    if (f->b0) {
        return 0;
    }
    f->b0 = 1;
    f->b1 = 0;
    f->b2 = 0;
    func_020f95f8(data_022bd4b0, x + 1, y + 1, (arg0 % 3) * 2);
    return 1;
}
