#include "m2c.h"
extern s32 data_022bcb88;
typedef struct {
    s8 pad[0xC];
    s8 c, d;
} O;
s32 func_02125298(void *, s32, s32);
void func_0212696c(O *, s32);
void func_02126998(O *, s32, s32);
void func_02126a18(O *, s32);
void func_02127014(s32 a, O *o, s32 c) {
    func_0212696c(o, func_02125298(&data_022bcb88, a, c));
    o->d = 1;
    func_02126a18(o, 0x10B);
    func_02126998(o, 0, 0);
    o->c = 0;
}
