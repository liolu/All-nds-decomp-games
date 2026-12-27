#include "m2c.h"

void func_0202997c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, char *ap);

void func_02029a70(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, ...) {
    char *ap = (char *) (((u32) &a5 & ~3) + 4);
    func_0202997c(a0, a1, a2, a3, a4, a5, ap);
}
