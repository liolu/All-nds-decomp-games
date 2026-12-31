/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8();
void func_02077a04();
void func_02077b2c();
void func_02077c38();
void func_02077ca0();
void func_02077a74();
void func_02077cfc();
s32 func_02077a50();
s32 func_02077bb8();
s32 func_02077c7c();
s32 func_02077cdc();
s32 func_02077ac0();
s32 func_02077d38();
void func_02077a28();
void func_02077b70();
void func_02077c58();
void func_02077cbc();
void func_02077a98();
void func_02077d18();
void func_0202ae80();
s32 func_0204eb3c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r4 = func_0202abf8(arg0, 1);
    temp_r1 = func_0202abf8(arg0, 2);
    var_r6 = 1;
    switch (temp_r5) {
    case 0:
        func_02077a04(temp_r4, temp_r1);
        break;
    case 1:
        func_02077b2c(temp_r4, temp_r1, 1);
        break;
    case 2:
        func_02077b2c(temp_r4, temp_r1, 0);
        break;
    case 3:
        func_02077c38(temp_r4, temp_r1, 0);
        break;
    case 4:
        func_02077ca0(temp_r4);
        break;
    case 5:
        func_02077a74(temp_r4, temp_r1);
        break;
    case 6:
        func_02077cfc(temp_r4);
        break;
    case 10:
        var_r6 = func_02077a50(temp_r4, temp_r1);
        break;
    case 11:
        var_r6 = func_02077bb8(temp_r4, temp_r1, 1);
        break;
    case 12:
        var_r6 = func_02077bb8(temp_r4, temp_r1, 0);
        break;
    case 13:
        var_r6 = func_02077c7c(temp_r4, temp_r1, 0);
        break;
    case 14:
        var_r6 = func_02077cdc(temp_r4);
        break;
    case 15:
        var_r6 = func_02077ac0(temp_r4, temp_r1);
        break;
    case 16:
        var_r6 = func_02077d38(temp_r4);
        break;
    case 20:
        func_02077a28(temp_r4, temp_r1);
        break;
    case 21:
        func_02077b70(temp_r4, temp_r1, 1);
        break;
    case 22:
        func_02077b70(temp_r4, temp_r1, 0);
        break;
    case 23:
        func_02077c58(temp_r4, temp_r1, 0);
        break;
    case 24:
        func_02077cbc(temp_r4);
        break;
    case 25:
        func_02077a98(temp_r4, temp_r1);
        break;
    case 26:
        func_02077d18(temp_r4);
        break;
    default:
    case 7:
    case 8:
    case 9:
    case 17:
    case 18:
    case 19:
        var_r6 = 0;
        break;
    }
    func_0202ae80(arg0, var_r6);
    return 1;
}
