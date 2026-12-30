#include "m2c.h"

void func_02089a44();
void func_020bcb7c();
void func_ov002_021fe808();
void func_ov002_021fe9ac();
void func_ov002_021fda6c(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_02089a44(arg0 + 0xA30);
    func_020bcb7c(sp0);
    if (M2C_FIELD(arg0, s32 *, 0x300) != 2) {
        func_ov002_021fe808(arg0, sp0);
        return;
    }
    func_ov002_021fe9ac(arg0, sp0);
}
