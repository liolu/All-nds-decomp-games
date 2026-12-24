/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
void func_020aa654();
void func_020aa9f0();
void func_ov097_022270f4();
void func_ov097_02227104(s32 arg0) {
    s32 var_r1;

    if (func_020aa570(arg0 + 0x64) != 0) {
        func_020aa654(arg0 + 0x64, (s32) M2C_FIELD(arg0, u8 *, 0x8A));
        func_020aa9f0(arg0 + 0x64, (s32) M2C_FIELD(arg0, u8 *, 0x8A));
    }
    if (func_020aa570(arg0 + 0x70) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x8A) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_020aa654(arg0 + 0x70, var_r1);
    }
    func_ov097_022270f4(arg0);
}
