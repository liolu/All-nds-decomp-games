#include "m2c.h"

void func_0209a9e4();
void func_0209a9b4();
void func_0209a9a4();
void func_0208cd78(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[16];
    s32 temp_r4;

    temp_r4 = arg2 * 0xC4;
    func_0209a9e4(sp0, M2C_FIELD(arg0, s32 *, 0x18) + temp_r4 + 0x40, arg1);
    func_0209a9b4(M2C_FIELD(arg0, s32 *, 0x18) + temp_r4 + 0x40, sp0);
    func_0209a9a4(sp0);
}
