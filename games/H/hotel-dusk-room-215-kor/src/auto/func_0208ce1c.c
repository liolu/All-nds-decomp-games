#include "m2c.h"

s32 func_0208cea4();
void func_0209a948();
void func_0209a918();
void func_0209a908();
void func_0208ce1c(s32 arg0, s32 arg1) {
    s32 sp0[16];
    u32 var_r5;

    func_0208cea4(arg0);
    for (var_r5 = 0; var_r5 < (u32) *M2C_FIELD(arg0, u32 **, 8); var_r5 += 1) {
        func_0209a948(sp0, M2C_FIELD(arg0, s32 *, 0x18) + var_r5 * 0xC4 + 0x40, arg1);
        func_0209a918(M2C_FIELD(arg0, s32 *, 0x18) + var_r5 * 0xC4 + 0x40, sp0);
        func_0209a908(sp0);
    }
}
