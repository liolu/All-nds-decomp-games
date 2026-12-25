#include "m2c.h"

s32 func_0208fca8();
void func_020b0aa8();

void func_02094e64(s32 arg0, s32 arg1, s32 arg2) {
    void *base;
    s32 c;
    s32 a;
    s32 b;

    base = (void *) func_0208fca8((s32) (s8) arg0);
    if (base == 0) {
        return;
    }
    c = M2C_FIELD(base, s32 *, 8);
    a = M2C_FIELD(base, s32 *, 0);
    b = M2C_FIELD(base, s32 *, 4);
    if (c == 0) {
        func_020b0aa8(a, arg1, arg2, (s8 *) base + 0x1C);
        func_020b0aa8(b, arg1, arg2, (s8 *) base + 0xD0);
        return;
    }
    func_020b0aa8(c, arg1, arg2, (s8 *) base + 0x184);
}
