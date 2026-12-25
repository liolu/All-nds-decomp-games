#include "m2c.h"

s32 func_0208fca8();
void func_020b0a50();
void func_02094d90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *base;
    void *a;
    int x;
    s32 c;
    s32 b;
    s16 y;
    base = (void *) func_0208fca8((s32) ((s8) arg0));
    if (base == 0) {
        return;
    }
    c = *((s32 *) (((s8 *) base) + 8));
    a = *((void **) (((s8 *) base) + 0));
    b = *((s32 *) (((s8 *) base) + 4));
    if (c == 0) {
        x = (s16) ((arg2 >> 3) - (*((s16 *) (((s8 *) a) + 0x18))));
        y = (s16) ((arg1 >> 3) - (*((s16 *) (((s8 *) a) + 0x1A))));
        func_020b0a50(a, x, y, arg3, ((s8 *) base) + 0x1C);
        func_020b0a50(b, x, y, arg3, ((s8 *) base) + 0xD0);
        return;
    }
    func_020b0a50(c, (s32) ((s16) ((arg2 >> 3) - (*((s16 *) (((s8 *) c) + 0x18))))),
                  (s32) ((s16) ((arg1 >> 3) - (*((s16 *) (((s8 *) c) + 0x1A))))), arg3, ((s8 *) base) + 0x184);
}
