#include "m2c.h"

void func_02089a44();
void func_ov013_02200e84();
void func_ov013_021fee88();
void func_ov013_021ffc04();
void func_ov013_021ff010();
void func_ov013_021ff64c();
void func_ov013_021fef4c();
void func_ov013_0220048c(s32 arg0) {
    s32 sp0[16];

    func_02089a44(arg0 + 0x57C);
    func_ov013_02200e84(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x318) == 3) {
        func_ov013_021fee88(arg0, sp0);
        func_ov013_021ffc04(arg0, sp0, 0);
        func_ov013_021ff010(arg0, sp0, 0);
        func_ov013_021ff64c(arg0, sp0, 0);
        return;
    }
    func_ov013_021fef4c(arg0, sp0);
    func_ov013_021ffc04(arg0, sp0, 1);
    func_ov013_021ff010(arg0, sp0, 1);
    func_ov013_021ff64c(arg0, sp0, 1);
}
