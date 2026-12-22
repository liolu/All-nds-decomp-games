#include "m2c.h"

s32 func_02022840();                         /* extern */
s32 func_02074e34(); /* extern */
M2C_UNK func_0207fddc();      /* extern */
extern s32 data_020af0a4;

void func_02074d1c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;

    temp_r0 = func_02022840(0x28);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02074e34(temp_r0, 5, arg0, arg1, 8);
    }
    func_0207fddc(data_020af0a4, var_r1, 0xFFFF, 0);
    temp_r0_2 = func_02022840(0x28);
    var_r1_2  = temp_r0_2;
    if (var_r1_2 != 0) {
        var_r1_2 = func_02074e34(temp_r0_2, 0, arg0, arg1, 8);
    }
    func_0207fddc(data_020af0a4, var_r1_2, 0xFFFF, 0);
    temp_r0_3 = func_02022840(0x28);
    var_r1_3  = temp_r0_3;
    if (var_r1_3 != 0) {
        var_r1_3 = func_02074e34(temp_r0_3, 1, arg0, arg1, 8);
    }
    func_0207fddc(data_020af0a4, var_r1_3, 0xFFFF, 0);
    temp_r0_4 = func_02022840(0x28);
    var_r1_4  = temp_r0_4;
    if (var_r1_4 != 0) {
        var_r1_4 = func_02074e34(temp_r0_4, 0, arg0, arg1, 8);
    }
    func_0207fddc(data_020af0a4, var_r1_4, 0xFFFF, 0);
}
