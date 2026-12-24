/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
s32 func_0204e570();
s32 func_02046d40(s32 arg0, s32 arg1) {
    s32 var_r5;
    u32 var_r6;
    s32 var_r7;
    s32 temp_r0;

    var_r5 = 0;
    var_r6 = (u32) (0);
    var_r7 = 0;
    while ((var_r7 < (s32) M2C_FIELD(arg0, u8 *, 0x148)) && (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x149))) {
        temp_r0 = (var_r7 * 0xBC) + M2C_FIELD(arg0, s32 *, 0x48);
        if ((M2C_FIELD(temp_r0, u8 *, 0x30) != 0) && (M2C_FIELD(temp_r0, s32 *, 0x34) != 3)) {
            var_r5 += func_0204e570(temp_r0, (s32) (u16) arg1);
            var_r6 = (u32) ((u32) (u8) (var_r6 + 1));
        }
        var_r7 += 1;
    }
    return (s32) (var_r5);
}
