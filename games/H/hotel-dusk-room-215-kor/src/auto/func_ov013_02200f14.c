#include "m2c.h"

void func_0208a314();
void func_ov013_0220190c();
void func_ov013_021ff910();
void func_ov013_0220068c();
void func_ov013_021ffa98();
void func_ov013_022000d4();
void func_ov013_021ff9d4();
void func_ov013_02200f14(s32 arg0) {
    s32 sp0[16];

    func_0208a314(arg0 + 0x57C);
    func_ov013_0220190c(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x318) == 3) {
        func_ov013_021ff910(arg0, sp0);
        func_ov013_0220068c(arg0, sp0, 0);
        func_ov013_021ffa98(arg0, sp0, 0);
        func_ov013_022000d4(arg0, sp0, 0);
        return;
    }
    func_ov013_021ff9d4(arg0, sp0);
    func_ov013_0220068c(arg0, sp0, 1);
    func_ov013_021ffa98(arg0, sp0, 1);
    func_ov013_022000d4(arg0, sp0, 1);
}
