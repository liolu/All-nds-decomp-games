#include "m2c.h"

void func_02083c54(void *, s32, s16, s32, s32);
s32 func_02083420(void *, s32, s16);
extern M2C_UNK data_020fe578;

s32 func_02017a04(void) {
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;

    var_r8 = 0;
    do {
        func_02083c54(&data_020fe578, 6, var_r8, 1, 1);
        func_02083420(&data_020fe578, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 3);
    var_r8_2 = 4;
    do {
        func_02083c54(&data_020fe578, 7, var_r8_2, 1, 1);
        func_02083420(&data_020fe578, 7, var_r8_2);
        var_r8_2 += 1;
    } while ((s32) var_r8_2 < 7);
    var_r8_3 = 0x14;
    do {
        func_02083c54(&data_020fe578, 7, var_r8_3, 1, 1);
        func_02083420(&data_020fe578, 7, var_r8_3);
        var_r8_3 += 1;
    } while ((s32) var_r8_3 < 0x19);
    return 1;
}
