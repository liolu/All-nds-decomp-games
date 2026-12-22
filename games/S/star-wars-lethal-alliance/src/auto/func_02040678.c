/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203ddd4();                /* extern */
s32 func_020400d0();                        /* extern */

void func_02040678(s32 arg0) {
    s32 temp_r0;
    s32 var_r8;
    u32 temp_r1;

    var_r8 = 0;
    do {
        temp_r0 = func_020400d0(arg0, var_r8);
        temp_r1 = M2C_FIELD((arg0 + (var_r8 * 4)), u32 *, 0xF8);
        switch (temp_r1) {
            default:
                break;
            case 1:
                func_0203ddd4(temp_r0, 1);
                break;
            case 3:
                func_0203ddd4(temp_r0, 3);
                break;
            case 5:
                func_0203ddd4(temp_r0, 5);
                break;
            case 6:
                func_0203ddd4(temp_r0, 6);
                break;
            case 7:
                func_0203ddd4(temp_r0, 7);
                break;
            case 8:
                func_0203ddd4(temp_r0, 8);
                break;
            case 9:
                func_0203ddd4(temp_r0, 9);
                break;
        }
        var_r8 += 1;
    } while (var_r8 < 0x10);
}
