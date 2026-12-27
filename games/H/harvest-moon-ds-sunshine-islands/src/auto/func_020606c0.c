#include "m2c.h"

M2C_UNK func_0205f91c();             /* extern */
s32 func_02075f00();                         /* extern */
extern s32 data_02150a9c;

void func_020606c0(void *arg0) {
    s32 var_r5;
    u32 temp_r0_2;
    u8 temp_r0;

    var_r5 = 1;
    if (func_02075f00(data_02150a9c + 0x57C, M2C_FIELD(arg0, u8 *, 0xE)) != -1) {
        var_r5 = 0;
    } else if (M2C_FIELD(arg0, u8 *, 0xE) == 0x12) {
        var_r5 = 0;
    } else {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0xF);
        if ((s32) temp_r0 <= 0) {
            if (temp_r0 != 0) {

            } else {
                goto block_30;
            }
        } else {
            temp_r0_2 = temp_r0 - 0x28;
            switch (temp_r0_2) {
                default:
                    break;
                case 0:
                case 2:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 16:
                case 17:
                case 18:
                case 19:
                block_30:
                    var_r5 = 0;
                    break;
            }
        }
    }
    if (var_r5 == 0) {
        return;
    }
    func_0205f91c(arg0, 0);
}
