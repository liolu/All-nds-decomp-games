#include "m2c.h"

void func_0208a314();
void func_020bd5b8();
void func_ov011_022000e8();
void func_ov011_02200408();
void func_ov011_021fe1dc(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_0208a314(arg0 + 0x9B8);
    func_020bd5b8(sp0);
    if (M2C_FIELD(arg0, s16 *, 0x2AC) != 3) {
        func_ov011_022000e8(arg0, sp0);
        return;
    }
    func_ov011_02200408(arg0, sp0);
}
