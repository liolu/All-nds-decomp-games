/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02028e28();           /* extern */
s32 func_02032e58();                          /* extern */
extern M2C_UNK data_021e0cf4;

u8 func_02014e78(s32 arg0, void *arg1) {
    u32 temp_r0;
    u8 var_r4;

    var_r4 = M2C_FIELD(arg1, u8 *, 0x204);
    func_02028e28(&data_021e0cf4, var_r4, M2C_FIELD(arg1, u8 *, 0x205));
    if (((1 & M2C_FIELD(arg1, u8 *, 0x59)) == 1) && ((var_r4 == 0xE) || (var_r4 == 0x11) || (var_r4 == 4) || (var_r4 == 9))) {
        temp_r0 = func_02032e58(arg1) - 0x13;
        switch (temp_r0) {
            case 0:
                var_r4 = 0;
                break;
            case 1:
                var_r4 = 5;
                break;
            case 2:
                var_r4 = 7;
                break;
            case 3:
                var_r4 = 0xF;
                break;
            case 4:
                var_r4 = 0xC;
                break;
            case 5:
                var_r4 = 0xB;
                break;
            case 6:
                var_r4 = 3;
                break;
            case 7:
                var_r4 = 8;
                break;
            case 26:
                var_r4 = 0x13;
                break;
            case 8:
                var_r4 = 0x13;
                break;
            case 9:
                var_r4 = 0x13;
                break;
            case 10:
                var_r4 = 0x13;
                break;
            default:
                var_r4 = 0;
                break;
        }
    }
    return var_r4;
}
