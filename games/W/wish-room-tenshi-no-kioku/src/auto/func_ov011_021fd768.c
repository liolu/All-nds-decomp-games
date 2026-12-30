#include "m2c.h"

void func_02089a44();
void func_020bcb7c();
void func_ov011_021ff664();
void func_ov011_021ff984();
void func_ov011_021fd768(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_02089a44(arg0 + 0x9B8);
    func_020bcb7c(sp0);
    if (M2C_FIELD(arg0, s16 *, 0x2AC) != 3) {
        func_ov011_021ff664(arg0, sp0);
        return;
    }
    func_ov011_021ff984(arg0, sp0);
}
