/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a7324();
void func_020a96d8();
s32 func_020a6fa4();
s32 func_020a7130();
s32 func_020aa734();
s32 func_020a7c28();
s32 func_020a717c();
void func_020a7bcc();
s32 func_020a7c88(void *arg0, s32 arg1, void *arg2, s8 arg3, s32 arg4, s32 arg5) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    u8 temp_r1;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x94A0) == 0) {
        return 1;
    }
    temp_r0                          = (void *) func_020a7324(arg0 + 0x94A0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg2;
    M2C_FIELD(temp_r0, s8 *, 0x10)   = arg3;
    if (arg4 != 0) {
        M2C_FIELD(temp_r0, u8 *, 0x28) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x28) | 2);
    }
    if (arg5 != 0) {
        M2C_FIELD(temp_r0, u8 *, 0x28) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x28) | 4);
    }
    func_020a96d8(arg1, temp_r0, arg0);
    if ((M2C_FIELD(arg1, s32 *, 0xC) != 0) && (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), u8 *, 0x18) == 1)) {
        temp_r5 = func_020a6fa4(arg1);
        if (func_020aa734(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), s32 *, 0), temp_r5,
                          func_020a7130(arg1)) != 0) {
            M2C_FIELD(arg1, s16 *, 0x22) = (s16) (M2C_FIELD(arg1, s16 *, 0x22) + 0xC8);
        }
    }
    temp_r1 = M2C_FIELD(arg1, u8 *, 0x26);
    if ((u32) temp_r1 < 3U) {
        M2C_FIELD(arg1, u8 *, 0x26) = (u8) (temp_r1 + 1);
        ((s32 *) arg1)[temp_r1]     = (long) (temp_r0);
    } else {
        temp_r6   = func_020a7c28(arg1);
        temp_r5_2 = func_020a717c(temp_r0);
        if (temp_r5_2 < func_020a717c(((s32 *) arg1)[temp_r6])) {
            func_020a7bcc(arg0, ((s32 *) arg1)[temp_r6]);
            ((s32 *) arg1)[temp_r6] = (long) (temp_r0);
        } else {
            func_020a7bcc(arg0, temp_r0);
        }
    }
    return 0;
}
