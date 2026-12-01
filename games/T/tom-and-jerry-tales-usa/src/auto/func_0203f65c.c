#include "m2c.h"
extern s32 data_020ba3c0[];
extern u32 data_020ba260[];
extern void *func_020482ac(s32);
extern void func_02046fc4(s32 *, s32);
void func_0203f65c(s32 a, s32 b) {
    if (data_020ba3c0[1] == 0) {
        return;
    }
    if (func_020482ac(a) == 0) {
        return;
    }
    func_02046fc4((void *) &data_020ba260[88], b);
}
