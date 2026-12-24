/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02137144();
void func_021371a4();
s32 func_021318e4();
s32 func_02137700();
void func_02131830(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    func_02137144((s32) M2C_FIELD(arg0, u8 *, 0x3C), arg1, arg2, arg3);
    temp_r2 = M2C_FIELD(temp_r4, s32 *, 0x1C);
    if (temp_r2 != 0) {
        func_021371a4((s32) M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFF, temp_r2);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = func_02137700(func_021318e4((s32) arg0));
    M2C_FIELD(arg0, s8 *, 0x2F)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
}
