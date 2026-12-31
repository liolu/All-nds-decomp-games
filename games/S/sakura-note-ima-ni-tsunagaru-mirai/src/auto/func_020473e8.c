/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8();
void func_02035b68();
void func_02035d88();
extern M2C_UNK data_021ba59c;

s32 func_020473e8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0202abf8(arg0, 1);
    var_r5 = 1;
    temp_r0 = func_0202abf8(arg0, 0);
    switch (temp_r0) {
    case 0:
        var_r5 = 0;
        break;
    case 1:
        var_r5 = 2;
        break;
    case 2:
        break;
    }
    func_02035b68(&data_021ba59c, var_r5, temp_r4, 0, 0, 0, 1);
    func_02035d88(&data_021ba59c);
    return 1;
}
