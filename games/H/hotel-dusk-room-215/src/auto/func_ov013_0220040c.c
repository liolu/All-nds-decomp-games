#include "m2c.h"

void func_020895f4();
void func_ov013_02200e04();
void func_ov013_021fee08();
void func_ov013_021ffb84();
void func_ov013_021fef90();
void func_ov013_021ff5cc();
void func_ov013_021feecc();
void func_ov013_0220040c(s32 arg0) {
    s32 sp0[16];

    func_020895f4(arg0 + 0x57C);
    func_ov013_02200e04(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x318) == 3) {
        func_ov013_021fee08(arg0, sp0);
        func_ov013_021ffb84(arg0, sp0, 0);
        func_ov013_021fef90(arg0, sp0, 0);
        func_ov013_021ff5cc(arg0, sp0, 0);
        return;
    }
    func_ov013_021feecc(arg0, sp0);
    func_ov013_021ffb84(arg0, sp0, 1);
    func_ov013_021fef90(arg0, sp0, 1);
    func_ov013_021ff5cc(arg0, sp0, 1);
}
