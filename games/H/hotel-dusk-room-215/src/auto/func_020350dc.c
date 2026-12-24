#include "m2c.h"

s32 func_02082c90(void *, u8);
s32 func_020d9184();
s32 func_020812f0();
s32 func_02081550();
extern M2C_UNK data_0210bc08;

s32 func_020350dc(void *arg0) {
    s32 temp_r0;
    s32 var_r11;
    s32 var_r10;
    s32 var_r10_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    var_r11 = 1;
    switch (temp_r0) {                              /* irregular */
        case 1:
            var_r10 = 0;
            do {
                func_020812f0(&data_0210bc08, (u8) var_r10, 0x3F, 2, func_020d9184(func_02082c90(&data_0210bc08, var_r10)),
                              0xA, 0);
                var_r10 += 1;
            } while ((s32) var_r10 < 2);
            M2C_FIELD(arg0, s32 *, 4) = 3;
            break;
        case 2:
            var_r10_2 = 0;
            do {
                func_020812f0(&data_0210bc08, (u8) var_r10_2, 0x3F, 3, func_020d9184(func_02082c90(&data_0210bc08, var_r10_2)),
                              0xA, 0);
                var_r10_2 += 1;
            } while ((s32) var_r10_2 < 2);
            M2C_FIELD(arg0, s32 *, 4) = 3;
            break;
        case 3:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                if (func_02081550(&data_0210bc08, 1) != 0) {
                    M2C_FIELD(arg0, s32 *, 4) = 0;
                }
            }
            break;
        default:
            var_r11 = 0;
            break;
    }
    return var_r11;
}
