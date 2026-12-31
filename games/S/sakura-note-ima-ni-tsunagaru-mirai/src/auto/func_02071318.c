#include "m2c.h"

void func_02075018();
void func_02074fd0();
void func_020749c8();
void func_02074990();
void func_02071318(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r5;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x4E4);
    var_r5 = 1;
    if (arg1 == temp_r2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4E4) = arg1;
    func_02075018(arg0, arg1, temp_r2);
    switch (arg1) {
    default:
        break;
    case 0:
        func_02074fd0(arg0, 0, 0x1035, 0x1033, 0x1034, 0x1036);
        func_020749c8(arg0, 0, 0, 0x4650);
        break;
    case 1:
        var_r5 = 0;
        func_02074fd0(arg0, 1, 0x106A, 0x1069, 0x106B, 0x106C);
        break;
    case 2:
        var_r5 = 0;
        func_02074fd0(arg0, 1, 0x106E, 0x106D, 0x106F, 0x1070);
        break;
    case 3:
        var_r5 = 0;
        func_02074fd0(arg0, 1, 0x1072, 0x1071, 0x1073, 0x1074);
        break;
    case 4:
        var_r5 = 0;
        func_02074fd0(arg0, 1, 0x1076, 0x1075, 0x1077, 0x1078);
        break;
    }
    func_02074990(arg0, 0, var_r5);
}
