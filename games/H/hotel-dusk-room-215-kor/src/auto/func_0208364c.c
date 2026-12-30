#include "m2c.h"

void func_020c0378();
void func_020c0870();
void func_020c0630();
void func_020c03cc();
void func_020c08d0();
void func_020c0690();
void func_0208364c(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r2;

    M2C_FIELD(arg1, s32 *, 0xC)  = 0x4000;
    M2C_FIELD(arg1, s32 *, 0x14) = 0x200;
    if (!(arg3 & 2)) {
        return;
    }
    if (arg2 == 2) {
        func_020c0378(M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c0870(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c0630(arg0 + 0x9E8, 0, 0x800);
        func_020c03cc(M2C_FIELD(arg1, s32 *, 0x10), 0, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c08d0(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c0690(arg0 + 0x9E8, 0, 0x800);
        return;
    }
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x10);
    temp_r2 = M2C_FIELD(arg1, s32 *, 0x14);
    if (arg2 == 0) {
        func_020c0378(temp_r0, 0, temp_r2);
        func_020c0870(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c0630(arg0 + 0x9E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020c03cc(temp_r0, 0, temp_r2);
    func_020c08d0(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020c0690(arg0 + 0x9E8 + (arg2 << 0xD), 0, 0x800);
}
