#include "m2c.h"

s32 func_0208ce50();
void func_0209a9e4();
void func_0209a9b4();
void func_0209a9a4();
void func_0208cdc8(s32 arg0, s32 arg1) {
    s32 sp0[16];
    u32 var_r5;

    func_0208ce50(arg0);
    for (var_r5 = 0; var_r5 < (u32) *M2C_FIELD(arg0, u32 **, 8); var_r5 += 1) {
        func_0209a9e4(sp0, M2C_FIELD(arg0, s32 *, 0x18) + var_r5 * 0xC4 + 0x40, arg1);
        func_0209a9b4(M2C_FIELD(arg0, s32 *, 0x18) + var_r5 * 0xC4 + 0x40, sp0);
        func_0209a9a4(sp0);
    }
}
