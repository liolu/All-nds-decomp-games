/* compiler: 1.2/sp3  */
#include "m2c.h"

M2C_UNK func_020072f0(void *, void *, s32);         /* extern */
void *func_0204e3a0(s32);                           /* extern */
M2C_UNK func_02057a08(void *, void *);              /* extern */
void *func_02068470(s32, s32);                      /* extern */

void func_02065f2c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r8;
    s32 var_r1;
    u8 temp_r2;
    u8 temp_r7;
    void *temp_r0;
    void *temp_r0_10;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;
    void *temp_r6;
    void *temp_r6_2;

    temp_r7 = M2C_FIELD(arg0, u8 *, 0x5E);
    temp_r6 = func_02068470(M2C_FIELD(arg0, s32 *, 0x64), 2);
    if (temp_r7 == 0) {
        M2C_FIELD(arg0, void **, 0x34) = temp_r6;
    } else {
        temp_r8 = M2C_FIELD(temp_r6, s32 *, -0xC);
        temp_r0 = func_0204e3a0(temp_r8);
        func_020072f0(temp_r6, temp_r0, temp_r8);
        M2C_FIELD(arg0, void **, 0x34) = temp_r0;
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x6D);
    var_r1  = 4;
    if ((u32) temp_r2 >= 2U) {
        if (M2C_FIELD(arg0, u8 *, 0x5D) != 0) {
            var_r1 = 6;
        }
        var_r1 += temp_r2 - 1;
    }
    temp_r6_2 = func_02068470(M2C_FIELD(arg0, s32 *, 0x64), var_r1);
    if (temp_r7 == 0) {
        M2C_FIELD(arg0, void **, 0x38) = temp_r6_2;
    } else {
        temp_r7_2 = M2C_FIELD(temp_r6_2, s32 *, -0xC);
        temp_r0_2 = func_0204e3a0(temp_r7_2);
        func_020072f0(temp_r6_2, temp_r0_2, temp_r7_2);
        M2C_FIELD(arg0, void **, 0x38) = temp_r0_2;
    }
    temp_r0_3 = func_02068470(M2C_FIELD(arg0, s32 *, 0x64), 3);
    temp_r7_3 = M2C_FIELD(temp_r0_3, s32 *, -0xC);
    temp_r0_4 = func_0204e3a0(temp_r7_3);
    func_020072f0(temp_r0_3, temp_r0_4, temp_r7_3);
    M2C_FIELD(arg0, void **, 0x3C) = temp_r0_4;
    temp_r0_5                      = func_02068470(M2C_FIELD(arg0, s32 *, 0x64), 1);
    temp_r5                        = M2C_FIELD(temp_r0_5, s32 *, -0xC);
    temp_r0_6                      = func_0204e3a0(temp_r5);
    func_020072f0(temp_r0_5, temp_r0_6, temp_r5);
    M2C_FIELD(arg0, void **, 0x40) = temp_r0_6;
    if (M2C_FIELD(arg0, u8 *, 0x5D) != 0) {
        temp_r0_7 = func_02068470(M2C_FIELD(arg0, s32 *, 0x64), 6);
        temp_r7_4 = M2C_FIELD(temp_r0_7, s32 *, -0xC);
        temp_r0_8 = func_0204e3a0(temp_r7_4);
        func_020072f0(temp_r0_7, temp_r0_8, temp_r7_4);
        M2C_FIELD(arg0, void **, 0x44) = temp_r0_8;
        temp_r0_9                      = func_02068470(M2C_FIELD(arg0, s32 *, 0x64), 5);
        temp_r5_2                      = M2C_FIELD(temp_r0_9, s32 *, -0xC);
        temp_r0_10                     = func_0204e3a0(temp_r5_2);
        func_020072f0(temp_r0_9, temp_r0_10, temp_r5_2);
        M2C_FIELD(arg0, void **, 0x48) = temp_r0_10;
    }
    func_02057a08(arg0, arg0 + 0x34);
}
