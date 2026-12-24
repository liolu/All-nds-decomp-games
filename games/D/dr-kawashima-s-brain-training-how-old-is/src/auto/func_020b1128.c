/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b1098();
s32 func_020b0f7c();
s32 func_020b7260();
s32 func_020b6c28();
s32 func_020b6b00();
void func_020b72d4();
void func_020b1128(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    s8 temp_r1_2;
    s32 var_r0;
    s8 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
    loop_2:
        M2C_FIELD(arg0, s32 *, 0x34) += 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x34) >= (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
            func_020b1098(arg0);
            return;
        }
        temp_r0 = func_020b0f7c(arg0);
        temp_r5 = temp_r0;
        if (((s32) M2C_FIELD(arg0, s32 *, 0x20) <= 0) || ((u32) M2C_FIELD(arg0, u8 *, 0xE) <= 1U) ||
            (*(u16 *) func_020b7260(temp_r0) != 0x69) || (M2C_FIELD(temp_r5, s32 *, 0x48) != 0)) {
            if (M2C_FIELD(temp_r5, u8 *, 0x10) != 0) {
                var_r1 = -1;
            } else {
                var_r1 = M2C_FIELD((void *) func_020b6c28(temp_r5), s8 *, 4);
            }
            if ((var_r1 != -1) && (func_020b6b00(M2C_FIELD(arg0, s32 *, 4), var_r1, M2C_FIELD(arg0, s32 *, 0x20)) != 0)) {
                func_020b1098(arg0);
                return;
            }
            goto loop_2;
        }
        goto loop_2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) += 1;
        M2C_FIELD(arg0, s16 *, 0xC) += 1;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        func_020b1098(arg0);
        return;
    }
loop_16:
    M2C_FIELD(arg0, s32 *, 0x34) += 1;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        func_020b1098(arg0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) temp_r1;
    func_020b72d4(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        var_r0 = -1;
    } else {
        var_r0 = M2C_FIELD((void *) func_020b6c28(arg0), s8 *, 4);
    }
    temp_r1_2 = var_r0;
    if ((temp_r1_2 != -1) && (func_020b6b00(M2C_FIELD(arg0, s32 *, 4), temp_r1_2, M2C_FIELD(arg0, s32 *, 0x20)) != 0)) {
        func_020b1098(arg0);
        return;
    }
    goto loop_16;
}
