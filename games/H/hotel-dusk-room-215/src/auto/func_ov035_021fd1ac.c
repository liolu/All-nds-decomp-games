#include "m2c.h"

void func_020895f4();
void func_02026ebc();
void func_ov035_021fda00();
M2C_UNK func_020bc890();                   /* extern */

void func_ov035_021fd1ac(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 0) {
        return;
    }
    func_020895f4(arg0 + 0x19E58);
    func_02026ebc(arg0 + 0xC);
    func_020bc890(sp0);
    func_ov035_021fda00(arg0, sp0);
}
