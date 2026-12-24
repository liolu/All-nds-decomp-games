#include "m2c.h"

void func_020895f4();
void func_020bc890();
void func_ov002_021fe788();
void func_ov002_021fe92c();
void func_ov002_021fd9ec(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020895f4(arg0 + 0xA30);
    func_020bc890(sp0);
    if (M2C_FIELD(arg0, s32 *, 0x300) != 2) {
        func_ov002_021fe788(arg0, sp0);
        return;
    }
    func_ov002_021fe92c(arg0, sp0);
}
