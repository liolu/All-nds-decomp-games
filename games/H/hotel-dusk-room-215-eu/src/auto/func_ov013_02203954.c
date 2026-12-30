#include "m2c.h"

void func_0208ae08();
void func_ov013_0220434c();
void func_ov013_02202350();
void func_ov013_022030cc();
void func_ov013_022024d8();
void func_ov013_02202b14();
void func_ov013_02202414();
void func_ov013_02203954(s32 arg0) {
    s32 sp0[16];

    func_0208ae08(arg0 + 0x57C);
    func_ov013_0220434c(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x318) == 3) {
        func_ov013_02202350(arg0, sp0);
        func_ov013_022030cc(arg0, sp0, 0);
        func_ov013_022024d8(arg0, sp0, 0);
        func_ov013_02202b14(arg0, sp0, 0);
        return;
    }
    func_ov013_02202414(arg0, sp0);
    func_ov013_022030cc(arg0, sp0, 1);
    func_ov013_022024d8(arg0, sp0, 1);
    func_ov013_02202b14(arg0, sp0, 1);
}
