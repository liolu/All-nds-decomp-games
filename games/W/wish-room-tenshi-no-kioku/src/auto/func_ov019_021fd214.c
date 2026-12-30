#include "m2c.h"

void func_02089a44();
void func_02026f9c();
void func_ov019_021fd864();
void func_020275ec();
M2C_UNK func_020bcb7c();                   /* extern */

void func_ov019_021fd214(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_02089a44(arg0 + 0x1A9C);
    func_02026f9c(arg0 + 0xC);
    func_020bcb7c(sp0);
    func_ov019_021fd864(arg0, sp0);
    func_020275ec(arg0 + 0xC);
}
