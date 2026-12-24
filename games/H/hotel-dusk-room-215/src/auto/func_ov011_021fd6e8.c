#include "m2c.h"

void func_020895f4();
void func_020bc890();
void func_ov011_021ff5e4();
void func_ov011_021ff904();
void func_ov011_021fd6e8(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020895f4(arg0 + 0x9B8);
    func_020bc890(sp0);
    if (M2C_FIELD(arg0, s16 *, 0x2AC) != 3) {
        func_ov011_021ff5e4(arg0, sp0);
        return;
    }
    func_ov011_021ff904(arg0, sp0);
}
