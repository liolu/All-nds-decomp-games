/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
u32 func_0204b73c(s8 *arg0) {
    u32 var_ip;
    u32 var_lr;
    s32 temp_r4;
    s32 var_r5;

    var_ip = (u32) ((u32) (0));
    var_lr = (u32) ((u32) (0));
    while (var_lr < (u32) M2C_FIELD(arg0, u8 *, 0x148)) {
        temp_r4 = (var_lr * 0xBC) + M2C_FIELD(arg0, s32 *, 0x48);
        if (M2C_FIELD(temp_r4, u8 *, 0x30) != 0) {
            var_r5 = 0;
            while (var_r5 < (s32) M2C_FIELD(temp_r4, u16 *, 0xB8)) {
                if (*(u8 *) ((s8 *) M2C_FIELD(temp_r4, s32 *, 0xA4) + var_r5) != 0) {
                    var_ip += 1;
                }
                var_r5 += 1;
            }
        }
        var_lr = (u32) ((u32) ((u32) (u8) (var_lr + 1)));
    }
    return (u32) ((u32) (var_ip));
}
