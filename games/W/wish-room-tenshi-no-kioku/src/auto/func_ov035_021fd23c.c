#include "m2c.h"

void func_02089a44();
void func_02026f9c();
void func_ov035_021fdae0();
M2C_UNK func_020bcb7c();                   /* extern */

void func_ov035_021fd23c(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 0) {
        return;
    }
    func_02089a44(arg0 + 0x19E58);
    func_02026f9c(arg0 + 0xC);
    func_020bcb7c(sp0);
    func_ov035_021fdae0(arg0, sp0);
}
