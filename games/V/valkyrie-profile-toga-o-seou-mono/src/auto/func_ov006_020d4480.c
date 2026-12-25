/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020c7170();
void func_ov006_020d4480(void *arg0, s8 arg1) {
    s32 var_r0;
    s32 var_r1;
    s32 temp_r0;
    s32 var_r0_2;
    void *temp_r1;

    M2C_FIELD(arg0, s8 *, 0x6B) = arg1;
    if ((arg1 != 0) && (M2C_FIELD(arg0, u8 *, 0x69) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov006_020c7170(M2C_FIELD(arg0, s32 *, 0x5C), var_r1);
    temp_r1 = M2C_FIELD(arg0, void **, 0x60);
    if ((arg1 != 0) && (M2C_FIELD(arg0, u8 *, 0x6A) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    temp_r0 = M2C_FIELD(temp_r1, u16 *, 0x1C);
    if (var_r0 != 0) {
        var_r0_2 = temp_r0 & ~1;
    } else {
        var_r0_2 = temp_r0 | 1;
    }
    M2C_FIELD(temp_r1, u16 *, 0x1C) = var_r0_2;
}
