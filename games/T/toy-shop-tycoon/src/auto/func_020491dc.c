/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_02049008();
void func_020491dc(void *arg0) {
    s32 temp_r1;
    u32 var_r5;

    var_r5 = 0;
    while (var_r5 < (u32) M2C_FIELD(arg0, u8 *, 0x148)) {
        temp_r1 = (var_r5 * 0xBC) + M2C_FIELD(arg0, s32 *, 0x48);
        if (M2C_FIELD(temp_r1, u8 *, 0x30) != 0) {
            func_02049008(arg0, temp_r1);
        }
        var_r5 = (u32) (u8) (var_r5 + 1);
    }
}
