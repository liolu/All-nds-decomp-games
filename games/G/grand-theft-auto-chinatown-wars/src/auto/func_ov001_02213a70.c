/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02141550();
extern void *data_ov001_0221d948;

s32 func_ov001_02213a70(s32 arg0, s32 arg1) {
    s32 var_r1;
    u8 temp_r3;
    void *var_r0;

    var_r1  = arg1;
    var_r0  = data_ov001_0221d948;
    temp_r3 = M2C_FIELD(var_r0, u8 *, 0xA90);
    if ((temp_r3 == 1) || (temp_r3 == 20) || (temp_r3 == 23) || (temp_r3 == 26) || (temp_r3 == 29)) {
        M2C_FIELD(var_r0, u8 *, 0xA90)              = 0x22U;
        M2C_FIELD(data_ov001_0221d948, s8 *, 0xAAC) = 0;
        return 1;
    } else if ((temp_r3 == 4) || (temp_r3 == 5) || (temp_r3 == 6) || (temp_r3 == 13)) {
        if (temp_r3 == 4) {
            var_r1 = 0xA98;
            var_r0 = M2C_FIELD(var_r0, void **, 0xA98);
            if ((u32) var_r0 < 6U) {
                return 0;
            }
        }
        func_02141550((s32) var_r0, var_r1);
        M2C_FIELD(data_ov001_0221d948, u8 *, 0xA90) = 0x10U;
        M2C_FIELD(data_ov001_0221d948, s8 *, 0xAAC) = 2;
        return 1;
    } else {
        if ((u32) (u8) (temp_r3 + 0xF7) <= 1U) {
            M2C_FIELD(var_r0, u8 *, 0xA90) = 0x20U;
            return 1;
        }
        if (temp_r3 == 0xC) {
            M2C_FIELD(var_r0, u8 *, 0xA90) = 0x22U;
            return 1;
        }
        return 0;
    }
}
