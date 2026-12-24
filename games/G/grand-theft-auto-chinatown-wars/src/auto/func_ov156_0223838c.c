/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov156_02237830();
s32 func_02052f40();
void func_ov156_02235380();
s32 func_0205607c();
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e273c;

void func_ov156_0223838c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    func_ov156_02237830(arg0, 1);
    if (func_02052f40((s32) &data_021e1a3c) == 0x2F) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_ov156_02235380(arg0 + 0x298, arg1, arg2, arg3, arg4, arg5, arg6, (s32) arg7, var_r0);
    if (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 3) {
        if (func_0205607c(arg0 + 0x550) != 0) {
            temp_r0                        = (void *) func_0205607c(arg0 + 0x550);
            M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (0x24 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
        }
        if (func_0205607c(arg0 + 0x328) != 0) {
            temp_r0_2                        = (void *) func_0205607c(arg0 + 0x328);
            M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) (0x24 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3));
        }
        if (func_0205607c(arg0 + 0x3E0) != 0) {
            temp_r0_3                        = (void *) func_0205607c(arg0 + 0x3E0);
            M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) (0x24 | (M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3));
        }
    }
}
